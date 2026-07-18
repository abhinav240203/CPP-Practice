#include <iostream>

using namespace std;

int main(){
    
    int cups;
    double pricepercup, totalprice, discountedprice;
    
    
    cout << "enter number of tea cups: ";
    cin >> cups;
    cout << "enter price per cup: ";
    cin >> pricepercup;
    
    
    totalprice = cups * pricepercup;
    
    if (totalprice > 100) {
        discountedprice = totalprice - (totalprice * 0.05);
        cout << "discounted price is: " << discountedprice <<endl;
        
    } else {
        
        cout << " total price is " <<totalprice <<endl;
        
        
        
        
    }
    
    int teabags;
    
    cout << "enter number of bags: " << endl;
    
    cin >> teabags;
    
    if (teabags < 10) {
        
        teabags += 5;
        
        
    }
    
    cout << "your total bags are: " << teabags << endl;
    
    
    int extracups;
    
    cout << "enter number of extra cups: ";
    cin >> extracups;
    
    if (extracups > 20) {
        
        cout << " you will get gold account: " << endl;
    } else if (extracups >= 10 && extracups <= 20) {
        cout << " you will get silver account: " << endl;
        
    } else {
        cout << " no badge: " << endl;
    }
    
    bool isstudent;
    int cup;
    cout << "student: (1 yes and 0 no): " << endl;
    cin >> isstudent;
    cout << " how many cups purchased: " << endl;
    cin >> cup;
    
    if (isstudent || cup > 15) {
        cout << "eligible: " << endl;
    } else {
        cout << "not eligible" << endl;
    }
    
    
    
    

    
    
    

    
    return 0;
}

