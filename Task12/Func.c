#include "Func.h"

double calcFunc(double x) {
    if (x < -5.0) {
        return x / 2.0;
    }
    if (x > 5.0) {
        return x - 0.5 * x;
    }
    return 0.0;
}