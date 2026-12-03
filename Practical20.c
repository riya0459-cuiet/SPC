#include <stdio.h>

int factorial(int n){
    int i, fact = 1;
    for(i = 1; i <= n; i++{
        fact = fact * i;
    }
    return fact;
}
int isPrime(int n){
    int i;
    if(n < 2){
        return 0;
    }
    for(i = 2; i <= n / 2; i++){
        if(n % i == 0) {
            return 0;
        }
    }
    return 1;
}
void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main(){
    int n, a, b;
    scanf("%d", &n);
    printf("Factorial = %d\n", factorial(n));

    if(isPrime(n)){
        printf("Prime number\n");
    }
    else{
        printf("Not a prime number\n");
    }
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swapping: %d %d", a, b);
    return 0;
}
