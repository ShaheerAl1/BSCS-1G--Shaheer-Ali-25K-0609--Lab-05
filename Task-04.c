//Task 04
#include <stdio.h>
#include <string.h>

int main() {

    char username[30], password[30];

    printf("Enter the username: ");
    scanf("%s", username);

    if (strcmp(username, "Shaheer") == 0) {
        printf("Enter the password: ");
        scanf("%s", password);

        if (strcmp(password, "123") == 0) {
            printf("Login Successful!\n");
        } 
        else {
            printf("Incorrect password\n");
        }
    } 
    else {
        printf("Username not found\n");
    }
    return 0;
}
