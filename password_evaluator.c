#include <stdio.h>
#include <string.h>

int main(void)
{
    char username[30];
    char password[40];
    char strength[15];
    char answer[10];
    int score;
    int i;

    printf("=== Password Strength Checker ===\n");

    while (1) {

        /* ---- Step 1: Read username ---- */
        printf("\nEnter username: ");
        if (fgets(username, 30, stdin) == NULL) {
            break;
        }
        username[strcspn(username, "\n")] = '\0';

        /* ---- Step 2: Read password ---- */
        printf("Enter password: ");
        if (fgets(password, 40, stdin) == NULL) {
            break;
        }
        password[strcspn(password, "\n")] = '\0';

        if (strlen(password) == 0) {
            printf("Password cannot be empty. Please try again.\n");
            continue;
        }

        /* ---- Step 3: Check the 5 rules ---- */
        int has_upper = 0;
        int has_lower = 0;
        int has_digit = 0;
        int has_special = 0;
        int has_length = 0;

        if (strlen(password) >= 8) {
            has_length = 1;
        }

        for (i = 0; password[i] != '\0'; i++) {
            char ch = password[i];

            if (ch >= 'A' && ch <= 'Z') {
                has_upper = 1;
            }
            else if (ch >= 'a' && ch <= 'z') {
                has_lower = 1;
            }
            else if (ch >= '0' && ch <= '9') {
                has_digit = 1;
            }
            else {
                has_special = 1;
            }
        }

        /* ---- Step 4: Calculate score ---- */
        score = has_length + has_upper + has_lower + has_digit + has_special;

        /* ---- Step 5: Decide strength ---- */
        if (score <= 2) {
            strcpy(strength, "Weak");
        }
        else if (score <= 4) {
            strcpy(strength, "Medium");
        }
        else {
            strcpy(strength, "Strong");
        }

        /* ---- Step 6: Show result ---- */
        printf("\nUsername: %s\n", username);
        printf("Score: %d / 5\n", score);
        printf("Strength: %s\n", strength);
        printf("Missed rules: ");

        if (score == 5) {
            printf("none");
        }
        else {
            if (has_length == 0) {
                printf("length ");
            }
            if (has_upper == 0) {
                printf("uppercase ");
            }
            if (has_lower == 0) {
                printf("lowercase ");
            }
            if (has_digit == 0) {
                printf("digit ");
            }
            if (has_special == 0) {
                printf("special ");
            }
        }
        printf("\n");

        /* ---- Step 7: Ask to continue ---- */
        printf("\nCheck another password? (Y/N): ");
        if (fgets(answer, 10, stdin) == NULL) {
            break;
        }
        if (answer[0] != 'Y' && answer[0] != 'y') {
            break;
        }
    }

    return 0;
}
