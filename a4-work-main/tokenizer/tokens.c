#include "../vector/vect.h"
#include <string.h>

/**
*  Check if character is a whitespace character
*/
int is_whitespace(char ch) {
    return ch == ' ' || ch == '\n' || ch == '\t';
}

/**
*  Check if character is a special character
*/
int is_special(char ch) {
    switch (ch) {
        case '(':
        case ')':
        case '<':
        case '>':
        case ';':
        case '|':
            return 1;
        default:
            return 0;
    }
}

/**
*  Read next token from the input to the output
*/
int read_token(const char *input, char *output) {
    int quote = 0;

    int i = 0; // current position in the input
    int j = 0; // current position in the output
    while (input[i] != '\0') {
        if (input[i] == '"') {
            quote = !quote;
            ++i;
            continue;
        }

        if (!quote) {
            if (is_special(input[i])) {
                if (j == 0) {
                    output[j] = input[i];
                    ++j;
                    ++i;
                }
                break;
            } else if (is_whitespace(input[i])) {
                break;
            }
        }

        output[j] = input[i];
        ++j;
        ++i;
    }
    output[j] = '\0';

    return i;
}

vect_t *tokenize(const char *input) {
    vect_t *tokens = vect_new();
    char buf[1024]; // temp buffer
    int len, i;

    i = 0; // current position in string
    while (input[i] != '\0') {
        if (is_whitespace(input[i])) {
            ++i;
            continue;
        }
        len = read_token(&input[i], buf);
        vect_add(tokens, buf);
        i += len;
    }

    return tokens;
}