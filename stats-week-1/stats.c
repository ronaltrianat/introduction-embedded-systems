/******************************************************************************
 * Copyright (C) 2026 by Ronald Triana
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are
 * permitted to modify this and use it to learn about the field of embedded
 * software. Ronald Triana is not liable for any misuse of this material.
 *****************************************************************************/
/**
 * @file stats.c
 * @brief Implementation of statistical functions for an unsigned char array.
 *
 * Computes maximum, minimum, mean and median over a 40-element array,
 * sorts the array from largest to smallest and prints the results on screen.
 *
 * @author Ronald Triana
 * @date 2026-04-15
 */

#include <stdio.h>
#include "stats.h"

int main(void) {

  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,  2,   6,
                              114, 88,   45,  76, 123,  87, 25,  23,
                              200, 122, 150, 90,   92, 87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  printf("\n===== Original array =====\n");
  print_array(test, SIZE);

  sort_array(test, SIZE);

  printf("\n===== Sorted array (largest to smallest) =====\n");
  print_array(test, SIZE);

  printf("\n===== Statistics =====\n");
  print_statistics(test, SIZE);

  return 0;
}

void print_statistics(const unsigned char *data, unsigned int length) {
  if (data == NULL || length == 0) {
    printf("Empty or invalid array.\n");
    return;
  }
  unsigned char minimum = find_minimum(data, length);
  unsigned char maximum = find_maximum(data, length);
  unsigned char mean    = find_mean(data, length);
  unsigned char median  = find_median(data, length);

  printf("Minimum : %u\n", (unsigned int)minimum);
  printf("Maximum : %u\n", (unsigned int)maximum);
  printf("Mean    : %u\n", (unsigned int)mean);
  printf("Median  : %u\n", (unsigned int)median);
}

void print_array(const unsigned char *data, unsigned int length) {
  if (data == NULL || length == 0) {
    printf("Empty or invalid array.\n");
    return;
  }
  for (unsigned int i = 0; i < length; i++) {
    printf("[%2u]=%3u  ", i, (unsigned int)data[i]);
    if ((i + 1) % 8 == 0) {
      printf("\n");
    }
  }
  if (length % 8 != 0) {
    printf("\n");
  }
}

unsigned char find_median(const unsigned char *data, unsigned int length) {
  if (data == NULL || length == 0) {
    return 0;
  }
  if (length > SIZE) {
    return 0;
  }
  unsigned char copy[SIZE];
  for (unsigned int i = 0; i < length; i++) {
    copy[i] = data[i];
  }
  sort_array(copy, length);

  unsigned int median;
  if (length % 2 == 0) {
    unsigned int a = copy[length / 2 - 1];
    unsigned int b = copy[length / 2];
    median = (a + b + 1) / 2;
  } else {
    median = copy[length / 2];
  }
  return (unsigned char)median;
}

unsigned char find_mean(const unsigned char *data, unsigned int length) {
  if (data == NULL || length == 0) {
    return 0;
  }
  unsigned int sum = 0;
  for (unsigned int i = 0; i < length; i++) {
    sum += data[i];
  }
  unsigned int mean = (sum + length / 2) / length;
  return (unsigned char)mean;
}

unsigned char find_maximum(const unsigned char *data, unsigned int length) {
  if (data == NULL || length == 0) {
    return 0;
  }
  unsigned char maximum = data[0];
  for (unsigned int i = 1; i < length; i++) {
    if (data[i] > maximum) {
      maximum = data[i];
    }
  }
  return maximum;
}

unsigned char find_minimum(const unsigned char *data, unsigned int length) {
  if (data == NULL || length == 0) {
    return 0;
  }
  unsigned char minimum = data[0];
  for (unsigned int i = 1; i < length; i++) {
    if (data[i] < minimum) {
      minimum = data[i];
    }
  }
  return minimum;
}

void sort_array(unsigned char *data, unsigned int length) {
  if (data == NULL || length < 2) {
    return;
  }
  for (unsigned int i = 1; i < length; i++) {
    unsigned char key = data[i];
    unsigned int j = i;
    while (j > 0 && data[j - 1] < key) {
      data[j] = data[j - 1];
      j--;
    }
    data[j] = key;
  }
}
