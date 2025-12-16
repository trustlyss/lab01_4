#include <stdio.h>
#include <math.h>

#define LAB02_1_VAR_8

#ifdef LAB02_1_VAR_8

#define COUNT 7
#define START_FROM 0

#define INIT_VALUE(x) (x)

#define Q(x, n) (pow((x), 4) * ((4*(n)+1.0)/(4*(n)+5.0)))

#define FUNC(x) (0.25 * log(1.0 / (1 - pow(x,4))))
#define RESULT(x, S) (S)

#endif

int main() {
    double x = 0.75;

    {
        double etalon = FUNC(x);
        printf("f(%.2f)=%.5f\n", x, etalon);
    }

    {
        double a = INIT_VALUE(x), S = a;

        for (int n = START_FROM; n <= COUNT; n++)
        {
            a *= Q(x, n);
            S += a;
        }

        S = RESULT(x, S);

        printf("S(%.2f)=%.5f\n", x, S);
    }

    return 0;
}