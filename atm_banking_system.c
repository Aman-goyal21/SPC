#include <stdio.h>

int main() {
    int pin = 1234;
    int enteredPin;
    int attempts = 0;
    int choice = 0;
    float balance = 10000.0f;
    float amount;
    int auth = 0;

    printf("=========================\n");
    printf("   Welcome to Kotak Bank\n");
    printf("=========================\n");

    while (attempts < 3) {
        printf("\nEnter Your ATM Pin: ");
        if (scanf("%d", &enteredPin) != 1) {
            printf("Invalid input! Please enter numeric digits only.\n");
            while (getchar() != '\n');
            attempts++;
            printf("Attempts Remaining: %d\n", 3 - attempts);
            continue;
        }

        if (enteredPin == pin) {
            printf("\nPin Verified Successfully!\n");
            printf("Access Granted!\n");
            auth = 1;
            break;
        } else {
            attempts++;
            printf("Incorrect Pin!\n");
            printf("Attempts Remaining: %d\n", 3 - attempts);
        }
    }

    if (auth == 0) {
        printf("\nYour Account has been Locked!\n");
        printf("Please Contact Your Bank.\n");
        return 0;
    }

    do {
        printf("\n=========================\n");
        printf("       ATM DASHBOARD\n");
        printf("=========================\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Change Pin\n");
        printf("5. Exit\n");

        printf("\nEnter Your Choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("\nInvalid Choice! Please enter a number (1-5).\n");
            while (getchar() != '\n');
            choice = 0;
            continue;
        }

        switch (choice) {
            case 1:
                printf("\nYour Current Balance: Rs. %.2f\n", balance);
                break;

            case 2:
                printf("\nEnter Deposit Amount: ");
                scanf("%f", &amount);
                if (amount > 0) {
                    balance += amount;
                    printf("Amount Deposited Successfully!\n");
                    printf("Updated Balance: Rs. %.2f\n", balance);
                } else {
                    printf("Invalid Deposit Amount!\n");
                }
                break;

            case 3:
                printf("\nEnter Withdrawal Amount: ");
                scanf("%f", &amount);
                if (amount <= 0) {
                    printf("Invalid Withdrawal Amount!\n");
                } else if (amount > balance) {
                    printf("Insufficient Balance!\n");
                } else {
                    balance -= amount;
                    printf("Please Collect Your Cash!\n");
                    printf("Remaining Balance: Rs. %.2f\n", balance);
                }
                break;

            case 4: {
                int newPin, confirmPin;
                printf("\nEnter New 4-Digit Pin: ");
                scanf("%d", &newPin);

                if (newPin < 1000 || newPin > 9999) {
                    printf("Pin Must Be Exactly 4 Digits!\n");
                    break;
                }

                printf("Confirm New Pin: ");
                scanf("%d", &confirmPin);

                if (newPin == confirmPin) {
                    pin = newPin;
                    printf("PIN Changed Successfully!\n");
                } else {
                    printf("Pin Does Not Match!\n");
                }
                break;
            }

            case 5:
                printf("\nThank You For Using Kotak Bank!\n");
                printf("Please Visit Again!\n");
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }
    } while (choice != 5);

    return 0;
}
