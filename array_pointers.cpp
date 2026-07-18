#include <iostream>

using namespace std;


int totalcupserved( int coffee[], int size) {
    int total = 0;
    for(int i = 0 ; i < size ; i++) {
        total += coffee[i];
    }
    return total;
}

int* prepareorders(int number) {
        int* orders = new int[number];
        for (int i = 0; i < number; i++){
            orders[i] = (i + 1) * 10;
        }
        return orders;
        
}

int main() {
    
    int temperature[5] = {76, 67, 89, 27, 56};
    
    cout << "temperature: " << endl;
    for(int i = 0 ; i < 5 ; i++) {
        cout << temperature[i] << " degree C \n";
    }
    
    int amount[7] = {55, 67, 89, 45, 62, 23, 38};
    
    cout << "amount 1: " << amount[0] << endl;
    cout << "amount 2: " << amount[1] << endl;
    
    int coffeeserved[7] = {55, 67, 89, 45, 62, 23, 38};
    
    int total = totalcupserved(coffeeserved, 7);
    cout << total <<  " total " << endl;
    
    int number = 5;
    int *ordernumber = prepareorders(number);
    
    for (int i = 0; i < number; i++){
        cout << "number: " << i + 1 << " has " << ordernumber[i] << endl;
    }
    
   

    int shopSales[3][7] = {
        {50, 60, 55, 70, 65, 80, 75},  
        {40, 55, 60, 65, 70, 75, 80},  
        {45, 50, 55, 60, 65, 70, 75}    
    };

    for (int shop = 0; shop < 3; shop++) {

        cout << "I am at shop: " << shop + 1 << endl;

        for (int day = 0; day < 7; day++) {

            cout << shopSales[shop][day] << " cups" << endl;

        }
    }


    
    
   
    
    
    return 0;
    
}