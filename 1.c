#include <stdio.h>

int main() {
    char password[8]; 
    int authorized = 0; 

    printf("Enter password: ");
    gets(password); 

    if (strcmp(password, "secretpw") == 0) {
        authorized = 1;
    }

    if (authorized) {
        printf("Access Granted! Root privileges given to the user.\n");
    } else {
        printf("Access Denied.\n");
    }

    return 0;
}
