#include <iostream>
#include <string>
using namespace std;


class BankAccount{
private:
    string accountnumber;
    double balance;

public:

    BankAccount(string accnum, double initialbalance){
        accountnumber = accnum;
        balance = initialbalance;
    }


    double GetBalance() const{
        return balance;
    }


    void deposit(double amount){

        if(amount > 0){
            balance += amount;
            cout << "Deposited: " << amount << endl;
        }
        else{
            cout << "Invalid amount" << endl;
        }
    }


    void withdraw(double amount){

        if(amount > 0 && amount <= balance){
            balance -= amount;
            cout << "Withdrawn: " << amount << endl;
        }
        else{
            cout << "Invalid withdrawal" << endl;
        }
    }

};



class Account {

public:

    virtual void accountType() = 0;

    virtual void interest() = 0;

    virtual void transactionLimit() = 0;

};



class SavingsAccount : public Account {

public:

    void accountType() override {
        cout << "Savings Account" << endl;
    }


    void interest() override {
        cout << "Savings Account gives 4% interest" << endl;
    }


    void transactionLimit() override {
        cout << "Savings Account: 5 withdrawals per month" << endl;
    }

};



class CurrentAccount : public Account {

public:

    void accountType() override {
        cout << "Current Account" << endl;
    }


    void interest() override {
        cout << "Current Account gives 1% interest" << endl;
    }


    void transactionLimit() override {
        cout << "Current Account: Unlimited transactions" << endl;
    }

};



class StudentAccount : public Account {

public:

    void accountType() override {
        cout << "Student Account" << endl;
    }


    void interest() override {
        cout << "Student Account gives 5% interest" << endl;
    }


    void transactionLimit() override {
        cout << "Student Account: Limited transactions" << endl;
    }

};



int main(){

    BankAccount myaccount("1289",500);

    cout << myaccount.GetBalance() << endl;

    myaccount.deposit(200);
    myaccount.withdraw(100);


    SavingsAccount savings;
    CurrentAccount current;
    StudentAccount student;


    Account* account;


    account = &savings;
    account->accountType();
    account->interest();
    account->transactionLimit();


    cout << endl;


    account = &current;
    account->accountType();
    account->interest();
    account->transactionLimit();


    cout << endl;


    account = &student;
    account->accountType();
    account->interest();
    account->transactionLimit();


    return 0;
}
   

