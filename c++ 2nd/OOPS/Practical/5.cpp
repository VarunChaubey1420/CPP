#include <iostream>
using namespace std;
class Bank{
private:
    int balance;
public:
    Bank(){
        balance = 0;
    }
    void deposit(int amount){
        balance += amount;
        cout << "Deposited: " << amount << endl;
    }
    void withdrawal(int amount){
        if (amount <= balance){
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        }
        else{
            cout << "Insufficient Balance!" << endl;
        }
    }
    void showBalance(){
        cout << "Current Balance: " << balance << endl;
    }
};
int main(){
    Bank account;
    account.deposit(5000);
    account.withdrawal(2000);
    account.showBalance();
    account.withdrawal(4000);
    account.showBalance();
    return 0;
}
