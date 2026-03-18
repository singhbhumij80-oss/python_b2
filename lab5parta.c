//lab5 part a robotic arm
#include <stdio.h>
#include <math.h>

#define PI 3.141592653589793

int main()
{
    double sum, term, x, nume, fact;
    int deg, i;

    printf("Enter angle in degrees: ");
    scanf("%d", &deg);

    x = (deg * PI) / 180;

    sum = x;
    nume = x;
    fact = 1;
    i = 3;

    do
    {
        fact = fact * i * (i - 1);
        nume = -nume * x * x;
        term = nume / fact;
        sum += term;
        i += 2;

    } while (fabs(term) >= 0.0001);

    printf("Approximated sin(%d) = %.4lf\n", deg, sum);

    return 0;
}
