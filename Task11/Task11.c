#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "Func.h"

int main(void) {
    unsigned int x, y, z;
    printf("Enter 3 lengths (x y z): ");
    scanf("%u %u %u", &x, &y, &z);

    printf("%d\n", isTriangle(x, y, z));
    return 0;
}