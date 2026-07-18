#include <iostream>
#include <string>

using namespace std;

int main() {
    
    int teacups;
    
    cout << "enter cups to serve: ";
    cin >> teacups;
    
    while (teacups > 0) {
        teacups--;
        
        
        cout << "Serving a cup of tea \n" << teacups << " remaining" << endl;
        
        
        
        
    }
    
    cout << "all cups are served " << endl;
    
    int password;

    do {
        cout << "Enter password: ";
        cin >> password;

    } while(password != 1234);

    cout << "Access granted";
    
    
    int tea = 5;
    for(int i = 1 ; i <= tea ; i++) {
        cout << "brew cup " << i << " of tea..." << endl; 
    }
    
    
    
    string response;
    
    while(true){
        cout << "more tea? \n" ;
        getline(cin ,response);
        
        if(response == "stop"){
            break;
        }
        
        cout << "another cup here \n";
        
    }
    cout << "no tea will be served \n";
    
    
    string teatypes[5] = {"green tea", "black tea", "lemon tea"};
    
    for(int i = 0; i < 3; i++){
        
        if(teatypes[i] == "green tea"){
            cout << "skipping the " << teatypes[i] << endl;
            continue;
        }
        
        
        cout << "brew " << teatypes[i] << "..." << endl;
    }
    
    string teatype[5] = {"green tea", "black tea", "lemon tea", "oolong tea", "orange tea"};
    
    for(int i = 0; i < 5; i++) {
        cout << "brewing " << teatype[i] << "...." << endl;
        
        for (int j = 1 ; j <= 3; j++) {
            cout << "brewing " << j << " cup of " << teatype[i] << endl;
        }
        
    }
    
    
    
    
    
    
    return 0;
}