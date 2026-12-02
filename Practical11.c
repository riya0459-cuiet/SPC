#include <stdio.h>
int main(void)
{
int n, i = 1;
long long sum = 0;
printf("Enter n: ");
scanf("%d", &n);
if (n < 0) {
printf("Please enter a non-negative integer.\n");
return 0;
}
while (i <= n) {
sum += i;
i++;
}
printf("Sum = %lld\n", sum);
return 0;
}
