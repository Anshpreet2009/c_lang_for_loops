#include <stdio.h>
#include <windows.h>

int main(){

    for(int i = 10; i >= 1; i--){  //for(initialisation;  when to exit the loop;  what to do in each iteration){function}
        Sleep(1000);               //Sleep(number); tells how many milliseconds a program should wait
        printf("%d\n", i);
    }

    Sleep(1000);
    printf("Happy New Year!");

    return 0;
}

