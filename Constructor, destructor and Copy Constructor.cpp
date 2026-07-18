#include <iostream>
#include <vector>

using namespace std;

class Bank {
public:
    string name;
    int money;
    vector<string> employees;

    Bank() {
        cout << "Default constructor called" << endl;

        name = "DB";
        money = 4000;
        employees = {"A", "B", "C"};
    }

    Bank(string name, int money, vector<string> employees) {
        cout << "Parameterized constructor called" << endl;

        this->name = name;
        this->money = money;
        this->employees = employees;
    }

    Bank(const Bank& other) {
        cout << "Copy constructor called" << endl;

        name = other.name;
        money = other.money;
        employees = other.employees;
    }

    ~Bank() {
        cout << "Destructor called for " << name << endl;
    }

    void displayBankDetails() {
        cout << "Bank Name: " << name << endl;
        cout << "Money: " << money << endl;
        cout << "Employees: ";

        for (string employee : employees) {
            cout << employee << " ";
        }

        cout << endl << endl;
    }
};

int main() {

    Bank DB;
    DB.displayBankDetails();

    Bank Sparkasse("Sparkasse", 3000, {"B", "C", "D"});
    Sparkasse.displayBankDetails();

    Bank copiedbank = Sparkasse;
    copiedbank.displayBankDetails();

    Sparkasse.name = "Commerz";

    Sparkasse.displayBankDetails();
    copiedbank.displayBankDetails();

    return 0;
}