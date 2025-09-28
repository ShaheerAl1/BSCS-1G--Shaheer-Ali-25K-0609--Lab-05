//Task 02
#include<stdio.h>

int main(){

    int powerOn;
    char lightColor;

    printf("Enter the Power status: \n1 = PowerOn \n2 = PowerOff\n");
    scanf("%d" , &powerOn);

    if (powerOn == 1){
        printf("Enter Light Color: (R/Y/G):\n");
        scanf(" %c" , &lightColor);

        if (lightColor == 'R') {
            printf("Stop\n");
        }
        else if (lightColor == 'Y') {
            printf("Caution\n");
        }
        else if (lightColor == 'G') {
            printf("Go\n");
        }
        else {
            printf("Invalid Color");
        }
    }
    else {
        printf("Signal Off");
    }
    return 0;
}