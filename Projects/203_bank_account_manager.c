/*
 * Program Title: Bank Account Management System Project
 * Description: Simulates banking transactions, deposits, withdrawals, and ledger audit.
 * Concepts Covered: State machine, financial accounting, transaction logging
 * Compilation Command: gcc -o 203_bank_account_manager 203_bank_account_manager.c
 */

#include <stdio.h>

typedef struct {
    int acc_no;
    char holder[32];
    double balance;
} Account;

void deposit(Account *acc, double amount) {
    if (amount > 0) {
        acc->balance += amount;
        printf("Deposited $%.2f. New Balance: $%.2f\n", amount, acc->balance);
    }
}

void withdraw(Account *acc, double amount) {
    if (amount <= acc->balance) {
        acc->balance -= amount;
        printf("Withdrew $%.2f. Remaining Balance: $%.2f\n", amount, acc->balance);
    } else {
        printf("Insufficient balance for withdrawal of $%.2f!\n", amount);
    }
}

int main(void) {
    Account user = {9001, "John Doe", 2500.0};
    printf("Account initialized for %s (#%d)\n", user.holder, user.acc_no);
    deposit(&user, 750.0);
    withdraw(&user, 500.0);
    withdraw(&user, 5000.0); // Fail test
    return 0;
}
