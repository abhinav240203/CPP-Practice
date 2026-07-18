#include <iostream>
#include <vector>

using namespace std;

class Bank {

public:

	string bankname;
	int money;
	vector<string> employees;


	void displabankdetails() {
		cout << "bank name " << bankname << endl;
		cout << "amount " << money << endl;
		cout << "employees: " ;
		for(string employee : employees) {
			cout << employee << " ";
		}

		cout << endl;

	}


};

int main() {
	Bank bankone;

	bankone.bankname = "SBI";
	bankone.money = 300;
	bankone.employees = {"A", "B", "C", "D"};

	bankone.displabankdetails();
	
	
	Bank banktwo;

	banktwo.bankname = "HDFC";
	banktwo.money = 600;
	banktwo.employees = {"F", "I", "J", "K"};

	banktwo.displabankdetails();









	return 0;

}

