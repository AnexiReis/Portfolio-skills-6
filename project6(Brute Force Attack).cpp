#include <stdio.h>

int main(void) {
    const int CORRECT_PASSWORD = 12345;
    int attempt = 0;

    
    while (attempt != CORRECT_PASSWORD) {
        printf("Enter password: ");
        if (scanf("%d", &attempt) != 1) {
            
            printf("Invalid input. Please enter numbers only.\n");
            
            int c;
            while ((c = getchar()) != '\n' && c != EOF) { }
            continue;
        }

        if (attempt != CORRECT_PASSWORD) {
            printf("Incorrect password. Try again.\n");
        }
    }

    printf("Welcome to the Secure Area!\n");
    return 0;
}
