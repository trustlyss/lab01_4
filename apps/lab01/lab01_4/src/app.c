#include "app.h"

// Variant 8

// 4√𝑥^3-ax/log10*x+b

// -------------
//   4√𝑥^3-ax/log10*x+b
// 𝑎 = 1.04, 𝑏 = −7.12, 𝑥 = 3.15

#include <stdio.h>
#include <math.h>

#define PI 3.141592
#define POW(x) (pow((x), 3.0 / 4.0))
#define A(a, x) (POW(x) - (a) * (x))
#define A2(x, b) (log10(x) + (b))

int main()
{
    double a = 1.04, b = -7.12, x = 3.15;

    double t1 = pow(x, 3.0 / 4.0);
    double a1= t1 - a * x;
    double a2= log10(x) + b;
    double result = a1 / a2;

    printf("t1 = %.6f\n", t1);
    printf("a1= %.6f\n", a1);
    printf("a2= %.6f\n", a2);
    printf("Result = %.6f\n", result);

    return 0;
}
