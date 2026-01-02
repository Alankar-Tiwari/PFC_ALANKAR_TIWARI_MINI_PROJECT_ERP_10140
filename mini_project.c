#include <stdio.h>

int main() {
    int password = 1234;
    int input, attempts = 3;
    for (int i = 1; i <= attempts; i++) {
        printf("Enter password (Attempt %d of %d): ", i, attempts);
        scanf("%d", &input);
        if(input == password) {
            printf("Login successful!\n");
            break;
        } else {
            printf("Incorrect password.\n");
        }
        if (i == attempts) {
            printf("Account locked! Too many failed attempts.\n");
        }
    }
    return 0;
}
