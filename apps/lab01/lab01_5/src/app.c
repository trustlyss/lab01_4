#include <stdio.h>
#include <math.h>

#define LAB02_1_VAR_20

#ifdef LAB02_1_VAR_20

#define COUNT 5
#define START_FROM 0

#define INIT_VALUE(x) (x)

#define Q(x, n) ( (x)*(x) / ( (2*(n)+2) * (2*(n)+3) ) )

#define FUNC(x) ( (exp(x) - exp(-(x))) / 2.0 )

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

        for (int n = START_FROM; n < COUNT; n++)
        {
            a *= Q(x, n);
            S += a;
        }

        S = RESULT(x, S);

        printf("S(%.2f)=%.5f\n", x, S);
    }

    return 0;
}
