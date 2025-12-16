#include "app.h"

int main()
{
    double a = 1.0, b = 2.0, hx = 0.25;
    double c = -3.0, d = 3.0, hy = 0.15;

    double x, y, z;
    double z_min = 0, z_max = 0;
    int first = 1;

    printf("y\\x\t");

    for (x = a; x <= b + 1e-9; x += hx)
    {
        printf("%.2f\t", x);
    }
    printf("\n");

    for (y = c; y <= d + 1e-9; y += hy)
    {
        printf("%.2f\t", y);

        for (x = a; x <= b + 1e-9; x += hx)
        {
            if (x != y && x * (y + 1) >= 0)
            {
                z = sqrt(x * (y + 1)) / (x - y);
                printf("%.3f\t", z);

                if (first)
                {
                    z_min = z_max = z;
                    first = 0;
                }
                else
                {
                    if (z < z_min) z_min = z;
                    if (z > z_max) z_max = z;
                }
            }
            else
            {
                printf("—\t");
            }
        }
        printf("\n");
    }

    printf("\nMin z = %.3f", z_min);
    printf("\nMax z = %.3f\n", z_max);

    return 0;
}
