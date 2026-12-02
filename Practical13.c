#include <stdio.h>

int main(void)
{
long long n, temp, reverse = 0;
int digits = 0;

printf("Enter an integer: ");
scanf("%lld", &n);
temp = n;
do {
int digit = (int)(temp % 10);
reverse = reverse * 10 + digit;
temp /= 10;
digits++;
} while (temp != 0);

if (n < 0) reverse = -reverse;
printf("Number of digits = %d\n", digits);
printf("Reverse = %lld\n", reverse);
return 0;
}
