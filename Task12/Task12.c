#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "Func.h"

int main(void) {
    double x;
    printf("Enter x: ");
    scanf("%lf", &x);

    printf("Result = %lf\n", calcFunc(x));
    return 0;
}