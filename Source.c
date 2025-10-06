#include <stdio.h>
#include <locale.h>
#include <math.h>

int main() 
{
    setlocale(LC_ALL, "RUS");
    double x = 16.55e-3;
    double y = -2.75;
    double z = 0.15;
    double B;

    B = sqrt(10 * (pow(x, 1.0/3.0) + pow(x, y + 2))) * (pow(asin(z), 2) - fabs(x - y));

    printf("B = %.6f\n", B);

    return 0;
}