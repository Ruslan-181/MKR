#ifndef FUNC_H
#define FUNC_H
#define _CRT_SECURE_NO_WARNINGS

/**
 * @brief Обчислює добуток першого та останнього елементів динамічного масиву.
 * @param arr вказівник на перший елемент масиву типу double
 * @param n   кількість елементів у масиві (має бути > 0)
 * @return добуток arr[0] * arr[n - 1], або 0.0, якщо масив порожній чи NULL
 */
double productFirstLast(const double* arr, int n);

#endif