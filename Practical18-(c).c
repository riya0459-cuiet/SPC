#include <stdio.h>
int main()
{
    int i;
    printf("Break Statement:\n");

    for(i = 1; i <= 5; i++){
        if(i == 4)
            break;
        printf("%d ", i);
    }
    printf("\n\nContinue Statement:\n");

    for(i = 1; i <= 5; i++){
        if(i == 3){
            continue;
        }
        printf("%d ", i);
    }
    printf("\n\nGoto Statement:\n");
    i = 1;

start:
    printf("%d ", i);
    i++;
    if(i <= 5){
        goto start;
    }
    return 0;
}
