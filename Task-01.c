//Task 01
#include<stdio.h>

int main(){

    int age;

    printf("Enter your Age: ");
    scanf("%d" , &age);

    if (age < 5) {
        printf("Ticket Price: Free\n");
    }
    else if (age >= 65){
        printf("Ticket Price: Discounted\n");
    }
    else {
        printf("Ticket Price: Standard\n");
    }
    return 0;
}