#include <iostream>
#include <string>

using namespace std;

int main() {
    
    string teaorder;
    cout << "tea order: ";
    getline(cin, teaorder);
    
    if(teaorder == "green tea"){
        cout << "green tea ordered" << endl;
    }
    
    int hour;
    cout << "enter hour: ";
    cin >> hour;
    
    if(hour >= 8 && hour < 18){
        cout << "shop opened!" << endl;
    } else {
        cout << "closed" << endl;
    }
    
    int cups;
    double pricepercup = 2.5, totalprice, discount;
    
    cout << "enter no. of tea cups: ";
    cin >> cups;
    
    totalprice = pricepercup * cups;
    
    if(cups > 20) {
        discount = 0.20;
    } 
    else if (cups >= 10 && cups <= 20) {
        discount = 0.10;
    } 
    else {
        discount = 0;
    }
    
    totalprice -= (totalprice * discount);
    
    cout << "total price after discount: " << totalprice << endl; 
    
    int choice;
    double price;
    
    cout << "select tea\n";
    cout << " 1. Green tea\n";
    cout << " 2. lemon tea\n";
    cout << " 3. oolong tea\n";
    cout << "enter your choice: \n";
    
    cin >> choice;
    
    switch(choice) {
        case 1:
            price = 2.0;
            cout << "selected green tea: " << price << endl;
            break;
        case 2:
            price = 3.0;
            cout << "selected lemon tea: " << price << endl;
            break;
        case 3:
            price = 4.0;
            cout << "selected oolong tea: " << price << endl;
            break;
        
        default:
            cout << "invalid" << endl;
            break;
            
        
    }
    
    
    

    return 0;
}