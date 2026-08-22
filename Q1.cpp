#include <iostream>
using namespace std;

class BankAccount {
    private:
        double balance;

    public:
        BankAccount() {
            balance = 0;
        }

        BankAccount(double b) : balance(b) {}

        BankAccount(const BankAccount& obj) {
            balance = obj.balance;
        }

        void getBalance() {
            cout << balance << endl;
        }

        void deductBalance(double val) {
            if (val <= balance) {
                balance -= val;
            }
            else {
                cout << "Can't withdraw" << endl;
            }
        }
};

int main() {
    BankAccount account1;
    account1.getBalance();
    BankAccount account2(1000);
    account2.getBalance();
    BankAccount account3(account2);
    account3.deductBalance(200);
    account3.getBalance();
    account2.getBalance();

    return 0;
}