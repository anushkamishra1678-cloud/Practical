#include <stdio.h>

int main() {
    int correctpin=1234;
    int pin, attempts = 0;
    int max = 3;
    while (attempts<max) {
        printf("Enter your ATM PIN: ");
        scanf("%d", &pin);

        if (pin == correctpin) {
            printf("Authentication successful. Welcome!\\n");
            break;
        } else {
            attempts++;
            if (attempts < max) {
                printf("Incorrect PIN. %d attempts remaining.\n", max);
            } else {
                printf("Incorrect PIN. Your card is blocked.\n");
            }
        }
    }
    return 0;
}