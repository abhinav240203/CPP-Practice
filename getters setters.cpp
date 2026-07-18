#include <iostream>
#include <vector>

using namespace std;

class Bank
{
private:
    string bankname;
    int money;
    vector<string> employees;

public:

    Bank() : Bank("Unknown Bank", 1, {"A", "B", "C"})
    {
    }

    Bank(string name, int amount, vector<string> employee)
    {
        bankname = name;
        money = amount;
        employees = employee;
    }

    string getBankname()
    {
        return bankname;
    }

    void setBankname(string name)
    {
        bankname = name;
    }

    int getMoney()
    {
        return money;
    }

    void setMoney(int amount)
    {
        money = amount;
    }

    vector<string> getEmployees()
    {
        return employees;
    }

    void setEmployees(vector<string> employee)
    {
        employees = employee;
    }

    void displayBankDetails()
    {
        cout << "Bank name: " << bankname << endl;
        cout << "Money: " << money << endl;

        cout << "Employees: ";

        for(string employee : employees)
        {
            cout << employee << " ";
        }

        cout << endl;
    }
};


int main()
{
    Bank bank1;

    cout << "Default bank:" << endl;
    bank1.displayBankDetails();


    cout << endl;


    Bank bank2("Deutsche Bank", 50000, {"Anna", "Max", "John"});

    cout << "Custom bank:" << endl;
    bank2.displayBankDetails();


    cout << endl;


    bank2.setBankname("DB Germany");
    bank2.setMoney(100000);

    cout << "After setters:" << endl;
    bank2.displayBankDetails();


    cout << endl;


    cout << "Using getters:" << endl;

    cout << "Bank name: " << bank2.getBankname() << endl;
    cout << "Money: " << bank2.getMoney() << endl;


    return 0;
}