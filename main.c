#include <stdio.h>
#include <math.h>

int main()
{
    double x, z1, z2;

    printf("Vvedit x: ");
    scanf("%lf", &x);

    if (x <= -3 || x > 3)
    {
        double sqrt_part = sqrt(x * x - 9);

        z1 = (x * x + 2 * x - 3 + (x + 1) * sqrt_part) /
             (x * x - 2 * x - 3 + (x - 1) * sqrt_part);

        z2 = sqrt((x + 3) / (x - 3));

        printf("z1 = %.5lf\n", z1);
        printf("z2 = %.5lf\n", z2);
    }
    else
    {
        printf("Pomylka! x ne nalezhyt ODZ.\n");
    }

    return 0;
}
