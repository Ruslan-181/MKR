#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include "Func.h"

int main(void) {
    int n;
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid size.\n");
        return 1;
    }

    double* arr = (double*)malloc(n * sizeof(double));
    if (arr == NULL) {
        printf("Memory allocation error.\n");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%lf", &arr[i]);
    }

    printf("Product = %lf\n", productFirstLast(arr, n));

    free(arr);
    return 0;
}