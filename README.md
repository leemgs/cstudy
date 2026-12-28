# cstudy

C programming study notes and a standalone elapsed-time exercise.

- `study-plan.txt`: original learning plan.
- `time-chesk.c`: calculates the time difference between two times of day, including a midnight rollover.

## Build and try

```sh
cc -std=c11 -Wall -Wextra -Wpedantic time-chesk.c -o time-check
printf '2\n10:00:00\n11:00:01\n23:59:59\n00:00:01\n' | ./time-check
```

Expected output:

```
#1 01:00:01
#2 00:00:02
```

Input starts with the number of cases, followed by two `HH:MM:SS` values per case.
The program uses a 24-hour clock, returns zero elapsed time for equal timestamps,
and exits with an error for malformed or out-of-range input.

## Test

```sh
bash tests/smoke.sh
```
