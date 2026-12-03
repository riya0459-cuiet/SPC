#include <stdio.h>
int globalVar = 100;

void display(){
    static int count = 0;
    count++;
    printf("Static count = %d\n", count);
}

int main(){
    auto int a = 10;
    register int i;
    extern int globalVar;

    printf("Auto variable = %d\n", a);
    printf("Extern variable = %d\n", globalVar);

    for(i = 1; i <= 3; i++){
        printf("Register variable = %d\n", i);
    }
    display();
    display();
    return 0;
}
