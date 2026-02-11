#include <stdio.h>
struct bank {
    int acc_no;
    char name[50];
    float balance;
};
int main() {
    struct bank b;
    int choice, isCreated = 0;
    float amount;
   do {
        printf("\n--- BANKING MANAGEMENT SYSTEM ---\n");
        printf("1. Create Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Display Account Details\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice) {

            case 1:
                printf("Enter Account Number: ");
                scanf("%d", &b.acc_no);
                printf("Enter Account Holder Name: ");
                scanf("%s", b.name);
                b.balance = 0;
                isCreated = 1;
                printf("Account Created Successfully\n");
                break;

            case 2:
                if(!isCreated)
                    printf("Create account first\n");
                else {
                    printf("Enter deposit amount: ");
                    scanf("%f", &amount);
                    b.balance += amount;
                }
                break;

            case 3:
                if(!isCreated)
                    printf("Create account first\n");
                else {
                    printf("Enter withdraw amount: ");
                    scanf("%f", &amount);
                    if(amount <= b.balance)
                        b.balance -= amount;
                    else
                        printf("Insufficient Balance\n");
                }
                break;

            case 4:
                if(!isCreated)
                    printf("No account available\n");
                else {
                    printf("\nAccount No: %d", b.acc_no);
                    printf("\nName: %s", b.name);
                    printf("\nBalance: %.2f\n", b.balance);
                }
                break;

            case 5:
                printf("Thank You\n");
                break;

            default:
                printf("Invalid Choice\n");
        }
    } while(choice != 5);

    return 0;
}
