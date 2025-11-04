#include <stdio.h>
#include <math.h>

int main() {
    float x, y;

    printf("Введіть координати точки M(x, y): ");
    scanf("%f %f", &x, &y);

    int in_first = pow(x + 1, 2) + pow(y, 2) <= 1;
    int in_second = pow(x, 2) + pow(y, 2) <= 1;

    if (in_first && in_second)
        printf("Точка (%.2f, %.2f) належить області перетину кіл.\n", x, y);
    else
        printf("Точка (%.2f, %.2f) НЕ належить області перетину кіл.\n", x, y);

    return 0;
}
