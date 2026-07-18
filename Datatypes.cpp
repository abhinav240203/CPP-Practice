
#include <iostream>
#include <string>

using namespace std;

int main(){
    
    int teaLeaves = 50;
    float temperature = 85.5;
    double price = 299.99;
    char teaGrade = 'A';
    bool isReady = false;
    long largestorage = 10000000;
    short sample = 25;
    
    unsigned smallTeapack = -100;
    cout << smallTeapack << endl;
    cout << isReady << endl;
    cout << largestorage << endl;
    
    float teaprice = 49.99;
    int roundedteaprice = (int) teaprice;
    cout << roundedteaprice <<endl;
    
    int teaquantity = 2;
    int totalprice =  teaquantity * teaprice;
    cout << totalprice << endl;
    
    string favouritetea = "lemon tea \n";
    string description = "known as \"best\" tea";
    
    cout << favouritetea << description << endl;
    
    string usertea;
    int teaQuantity;
     cout << "what would you like to order \n";
     getline(cin, usertea);
     
     cout << " how many cups" << usertea << "would you have";
     cin >> teaQuantity;
     
     cout << teaQuantity;
     cout << usertea;
     
    
    
    
    return 0;
}