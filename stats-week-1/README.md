# Stats - Week 1

Project for the *Introduction to Embedded Systems Software and Development Environments* course.

## Author

- **Ronald Triana** — ronaltriana.t@gmail.com

## Description

C program that analyzes a 40-element `unsigned char` array and reports the
following statistics rounded to the nearest integer:

- Maximum value
- Minimum value
- Arithmetic mean
- Median

It also sorts the array from largest to smallest and prints both the original
and sorted arrays along with the statistics in a readable format.

## Files

| File        | Description                                            |
|-------------|--------------------------------------------------------|
| `stats.c`   | Implementation of the functions and `main` entry point.|
| `stats.h`   | Public function declarations.                          |
| `README.md` | This file.                                             |

## Functions

- `main()` — Program entry point.
- `print_statistics()` — Prints min, max, mean and median.
- `print_array()` — Prints the array contents.
- `find_median()` — Computes the median.
- `find_mean()` — Computes the mean.
- `find_maximum()` — Returns the maximum value.
- `find_minimum()` — Returns the minimum value.
- `sort_array()` — Sorts the array from largest to smallest in-place.

## Build and run

```bash
gcc -Wall -Werror -Wextra -std=c99 -pedantic -o stats stats.c
./stats
```

## License

Copyright (C) 2026 Ronald Triana. Use permitted for educational purposes
as long as the copyright notice is kept in the source files.
