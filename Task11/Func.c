#include "Func.h"

int isTriangle(unsigned int x, unsigned int y, unsigned int z) {
    /* Приведення до unsigned long long захищає від переповнення при додаванні */
    if ((unsigned long long)x + y > z &&
        (unsigned long long)x + z > y &&
        (unsigned long long)y + z > x) {
        return 1;
    }
    return 0;
}