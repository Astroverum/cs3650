/**
 * Vector implementation.
 *
 * - Implement each of the functions to create a working growable array (vector).
 * - Do not change any of the structs
 * - When submitting, You should not have any 'printf' statements in your vector 
 *   functions.
 *
 * IMPORTANT: The initial capacity and the vector's growth factor should be 
 * expressed in terms of the configuration constants in vect.h
 */
#include <assert.h>
#include <stdlib.h>
#include <string.h>

#include "vect.h"

/** Main data structure for the vector. */
struct vect {
  char **data;             /* Array containing the actual data. */
  unsigned int size;       /* Number of items currently in the vector. */
  unsigned int capacity;   /* Maximum number of items the vector can hold before growing. */
};

/** Construct a new empty vector. */
vect_t *vect_new() {

  vect_t *v = malloc(sizeof(vect_t));

  if (v == NULL) {
    return NULL;
  }

  v->data = malloc(VECT_INITIAL_CAPACITY * sizeof(char *));
  if (v->data == NULL) {
    free(v);
    return NULL;
  }

  v->size = 0;
  v->capacity = VECT_INITIAL_CAPACITY;

  return v;
}

/** Delete the vector, freeing all memory it occupies. */
void vect_delete(vect_t *v) {

  for (unsigned int i=0; i < v->size; i++) {
    free(v->data[i]);
  }

  free(v->data);
  free(v);
}

/** Get the element at the given index. */
const char *vect_get(vect_t *v, unsigned int idx) {
  assert(v != NULL);
  assert(idx < v->size);
  
  return v->data[idx];
}

/** Get a copy of the element at the given index. The caller is responsible
 *  for freeing the memory occupied by the copy. */
char *vect_get_copy(vect_t *v, unsigned int idx) {
  assert(v != NULL);
  assert(idx < v->size);

  char *copy = malloc((strlen(v->data[idx]) + 1) * (sizeof(char)));
  
  if (copy == NULL) {
    return NULL;
  }

  strcpy(copy, v->data[idx]);

  return copy;
}
/** Set the element at the given index. */
void vect_set(vect_t *v, unsigned int idx, const char *elt) {
  assert(v != NULL);
  assert(idx < v->size);

  char *s = malloc((strlen(elt) + 1) * (sizeof(char)));
  
  if (s == NULL) {
    return;
  }

  strcpy(s, elt);
  free(v->data[idx]);
  v->data[idx] = s;
}

/** Add an element to the back of the vector. */
void vect_add(vect_t *v, const char *elt) {
  assert(v != NULL);

  if (v->size == v->capacity) {
    if (v->capacity == VECT_MAX_CAPACITY) {
      return;
    }

    unsigned int cap = v->capacity * VECT_GROWTH_FACTOR;
    
    if (cap > VECT_MAX_CAPACITY) {
      cap = VECT_MAX_CAPACITY;
    }

    char **data_new = realloc(v->data, cap * sizeof(char *));

    if (data_new == NULL) {
        return;
    }

    v->data = data_new;
    v->capacity = cap;
  }

  char *s = malloc((strlen(elt) + 1) * (sizeof(char)));

  if (s == NULL) {
    return;
  }

  strcpy(s, elt);
  v->data[v->size] = s;
  v->size += 1;
}

/** Remove the last element from the vector. */
void vect_remove_last(vect_t *v) {
  assert(v != NULL);

  if (v->size > 0) {
    free(v->data[v->size - 1]);
    v->size -= 1;
  }
}

/** The number of items currently in the vector. */
unsigned int vect_size(vect_t *v) {
  assert(v != NULL);

  return v->size;
}

/** The maximum number of items the vector can hold before it has to grow. */
unsigned int vect_current_capacity(vect_t *v) {
  assert(v != NULL);

  return v->capacity;
}

