#define _CRT_SECURE_NO_WARNINGS
#ifndef TASK12_H
#define TASK12_H

/**
 * @brief Обчислює значення кусково-заданої функції:
 *        - x / 2, якщо x < -5.0;
 *        - x - 0.5 * x, якщо x > 5.0;
 *        - 0.0, в інших випадках (-5.0 <= x <= 5.0).
 * @param x вхідний дійсний аргумент типу double
 * @return обчислене значення функції типу double
 */
double calcFunc(double x);

#endif