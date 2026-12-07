#include <stddef.h>
#include "Func.h"

double productFirstLast(const double* arr, int n) {
    if (arr == NULL || n <= 0) {
        return 0.0;
    }
    return arr[0] * arr[n - 1];
}