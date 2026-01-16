#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    double balance;

public:
    // Initialize account
    void setAccount(int accNo, double initialBalance) {
        accountNumber = accNo;
        balance = initialBalance;
    }

    // Credit (deposit) amount
    void credit(double amount) {
        balance = balance + amount;
    }

    // Debit (withdraw) amount
    void debit(double amount) {
        if (amount <= balance) {
            balance = balance - amount;
        } else {
            cout << "Insufficient Balance" << endl;
        }
    }

    // Display balance
    void displayBalance() {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Current Balance: " << balance << endl;
    }
};

int main() {
    BankAccount acc;

    // Interacting through public member functions
    acc.setAccount(101, 5000);
    acc.credit(2000);
    acc.debit(1000);
    acc.displayBalance();

    return 0;
}
