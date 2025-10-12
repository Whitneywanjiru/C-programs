#include <stdio.h>
#include <string.h>
/*correct password is 1234
prompt the user if the password is wrong
once correct display Access granted
*/
int main() {
    char password[20];

    do {
        printf("Enter password: ");
        scanf("%s", password);

        if (strcmp(password, "1234") != 0) {
            printf("Incorrect password. Try again.\n");
        }

    } while (strcmp(password, "1234") != 0);

    printf("Access Granted\n");

    return 0;
}
