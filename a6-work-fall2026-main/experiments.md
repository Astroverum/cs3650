# Threaded Merge Sort Experiments


## Host 1: Personal Laptop

- CPU: AMD Ryzen 7 6800H
- Cores: 8
- Cache size (if known): 512 KB
- RAM: 62 GiB
- Storage (if known): 952 GiB
- OS: Linux

### Input data

The dataset consisted of 100,000,000 numbers generated through `./numbers 1 100000000 > nums.txt`. It took msort 14.408684 seconds to sort it.

### Experiments

#### 1 Threads
(612 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=1 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 14.595226 seconds
2. 14.576716 seconds
3. 14.574583 seconds
4. 14.560382 seconds

#### 2 Threads
(609 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=2 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 7.953538 seconds
2. 7.858814 seconds
3. 8.274048 seconds
4. 8.086326 seconds

#### 4 Threads
(611 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=4 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 4.713549 seconds
2. 4.866477 seconds
3. 4.834428 seconds
4. 4.885512 seconds

#### 8 Threads
(610 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=8 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 3.328363 seconds
2. 3.306153 seconds
3. 3.283749 seconds
4. 3.317607 seconds

#### 16 Threads
(608 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=16 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 2.997237 seconds
2. 3.069276 seconds
3. 2.941150 seconds
4. 3.048648 seconds

## Host 2: Khoury Login

- CPU: Intel(R) Xeon(R) Silver 4214R CPU
- Cores: 24
- Cache size (if known): 16896 KB
- RAM: 156 GiB
- OS: Linux

### Input data

The dataset consisted of 100,000,000 numbers generated through `./numbers 1 100000000 > nums.txt`. It took msort 25.309105 seconds to sort it.

### Experiments

#### 1 Threads
(1092 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=1 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 26.761529 seconds
2. 25.946163 seconds
3. 25.866095 seconds
4. 26.826344 seconds

#### 12 Threads
(1094 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=12 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 5.930364 seconds
2. 5.477295 seconds
3. 4.999680 seconds
4. 4.981062 seconds

#### 24 Threads
(1095 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=24 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 4.173503 seconds
2. 4.150858 seconds
3. 3.787431 seconds
4. 4.212583 seconds

#### 48 Threads
(1084 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=48 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 3.342104 seconds
2. 3.613335 seconds
3. 3.430101 seconds
4. 3.599062 seconds

## Observations and Conclusions

*Reflect on the experiment results and the optimal number of threads for your concurrent merge sort implementation on different hosts or platforms. Try to explain why the performance stops improving or even starts deteriorating at certain thread counts.*


# Threaded Merge Sort Experiments


## Host 1: Personal Laptop

- CPU: AMD Ryzen 7 6800H
- Cores: 8
- Cache size (if known): 512 KB
- RAM: 62 GiB
- Storage (if known): 952 GiB
- OS: Linux

### Input data

The dataset consisted of 100,000,000 numbers generated through `./numbers 1 100000000 > nums.txt`. It took msort 14.408684 seconds to sort it.

### Experiments

#### 1 Threads
(612 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=1 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 14.595226 seconds
2. 14.576716 seconds
3. 14.574583 seconds
4. 14.560382 seconds

#### 2 Threads
(609 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=2 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 7.953538 seconds
2. 7.858814 seconds
3. 8.274048 seconds
4. 8.086326 seconds

#### 4 Threads
(611 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=4 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 4.713549 seconds
2. 4.866477 seconds
3. 4.834428 seconds
4. 4.885512 seconds

#### 8 Threads
(610 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=8 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 3.328363 seconds
2. 3.306153 seconds
3. 3.283749 seconds
4. 3.317607 seconds

#### 16 Threads
(608 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=16 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 2.997237 seconds
2. 3.069276 seconds
3. 2.941150 seconds
4. 3.048648 seconds

## Host 2: Khoury Login

- CPU: Intel(R) Xeon(R) Silver 4214R CPU
- Cores: 24
- Cache size (if known): 16896 KB
- RAM: 156 GiB
- OS: Linux

### Input data

The dataset consisted of 100,000,000 numbers generated through `./numbers 1 100000000 > nums.txt`. It took msort 25.309105 seconds to sort it.

### Experiments

#### 1 Threads
(1092 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=1 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 26.761529 seconds
2. 25.946163 seconds
3. 25.866095 seconds
4. 26.826344 seconds

#### 12 Threads
(1094 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=12 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 5.930364 seconds
2. 5.477295 seconds
3. 4.999680 seconds
4. 4.981062 seconds

#### 24 Threads
(1095 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=24 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 4.173503 seconds
2. 4.150858 seconds
3. 3.787431 seconds
4. 4.212583 seconds

#### 48 Threads
(1084 processes running before start of experiment)

Command used to run experiment: `MSORT_THREADS=48 ./tmsort nums.txt > /dev/null`

Sorting portion timings:

1. 3.342104 seconds
2. 3.613335 seconds
3. 3.430101 seconds
4. 3.599062 seconds

## Observations and Conclusions

*Reflect on the experiment results and the optimal number of threads for your concurrent merge sort implementation on different hosts or platforms. Try to explain why the performance stops improving or even starts deteriorating at certain thread counts.*


On my laptop, the single threaded merge sort took 14.408684 seconds while the fastest sort time using 16 threads took 2.941150 seconds. This was roughly a 4.9x difference in time. For the Khoury login, a single thread sort took 25.309105 while the fastest sort time using 48 threads took 3.342104 seconds, or a 7.6x difference in time. For both cases the performance stopped significantly increasing when the number of threads was the same as the number of CPU cores. This is because after that point there would have to be multiple threads running on a single core, so they wouldn't all be able to run in parallel.

