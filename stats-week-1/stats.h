/******************************************************************************
 * Copyright (C) 2026 by Ronald Triana
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are
 * permitted to modify this and use it to learn about the field of embedded
 * software. Ronald Triana is not liable for any misuse of this material.
 *****************************************************************************/
/**
 * @file stats.h
 * @brief Header with the declarations of the statistical functions.
 *
 * Declares the functions that analyze an unsigned char array and report
 * maximum, minimum, mean, median, sorting and array printing.
 *
 * @author Ronald Triana
 * @date 2026-04-15
 */
#ifndef STATS_H_
#define STATS_H_

#define SIZE (40)

/**
 * @brief Prints the statistics of an array: min, max, mean and median.
 *
 * @param data   Pointer to the data array (unsigned char).
 * @param length Number of elements in the array.
 */
void print_statistics(const unsigned char *data, unsigned int length);

/**
 * @brief Prints the elements of an array on screen.
 *
 * @param data   Pointer to the data array (unsigned char).
 * @param length Number of elements in the array.
 */
void print_array(const unsigned char *data, unsigned int length);

/**
 * @brief Computes the median of the array (rounded to the nearest integer).
 *
 * @param data   Pointer to the data array (unsigned char).
 * @param length Number of elements in the array.
 * @return Median value as an unsigned char.
 */
unsigned char find_median(const unsigned char *data, unsigned int length);

/**
 * @brief Computes the arithmetic mean (rounded to the nearest integer).
 *
 * @param data   Pointer to the data array (unsigned char).
 * @param length Number of elements in the array.
 * @return Mean value as an unsigned char.
 */
unsigned char find_mean(const unsigned char *data, unsigned int length);

/**
 * @brief Finds the maximum value of the array.
 *
 * @param data   Pointer to the data array (unsigned char).
 * @param length Number of elements in the array.
 * @return Maximum value as an unsigned char.
 */
unsigned char find_maximum(const unsigned char *data, unsigned int length);

/**
 * @brief Finds the minimum value of the array.
 *
 * @param data   Pointer to the data array (unsigned char).
 * @param length Number of elements in the array.
 * @return Minimum value as an unsigned char.
 */
unsigned char find_minimum(const unsigned char *data, unsigned int length);

/**
 * @brief Sorts the array from largest to smallest in-place.
 *
 * The element at index 0 will be the largest and the element at (length-1)
 * will be the smallest.
 *
 * @param data   Pointer to the data array (unsigned char).
 * @param length Number of elements in the array.
 */
void sort_array(unsigned char *data, unsigned int length);

#endif /* STATS_H_ */
