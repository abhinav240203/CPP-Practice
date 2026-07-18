#include <iostream>
using namespace std;

class Bank{
    private:
        string bankname;
        int bankmoney;
        
    public:
        Bank(string name, int money): bankname(name), bankmoney(money){}
        
        friend bool comparemoney(const Bank &bank1, const Bank &bank2);
        
        void display() const {
            cout << "name: " << bankname << endl;
            
        }
};

bool comparemoney(const Bank &bank1, const Bank &bank2){
    return bank1.bankmoney > bank2.bankmoney;
}

int main() {
    
    Bank db("db", 3000);
    Bank sparkasee("sparkasee", 1000);
    
    db.display();
    sparkasee.display();
    
    if(comparemoney(db, sparkasee)){
        cout << "db havung more money" << endl;
    } else {
        cout << "db having less" << endl;
        
    }
    
    
    return 0;
    
    
    
    
}