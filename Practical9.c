#include <stdio.h>
#include <math.h>
int main(void)
{
double u, a, t, s, b, c, p;
printf("Enter u, a, t, b, c, p: ");
if (scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p) != 6)
return 1;
double V = u + a * t;
double S = u * t + 0.5 * a * t * t;
double T = 2 * a + sqrt(b) + 9 * c;
double H = sqrt(b * b + p * p);
printf("V = %.2f\n", V);
printf("S = %.2f\n", S);
if (b >= 0) printf("T = %.2f\n", T);
else printf("T cannot be evaluated: b must be non-negative.\n");
printf("H = %.2f\n", H);
return 0;
}
