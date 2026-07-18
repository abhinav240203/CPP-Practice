#include <iostream>
#include <memory>

using namespace std;


class Tea
{
public:

    string name;


    Tea(string n)
    {
        name = n;
        cout << name << " created" << endl;
    }


    ~Tea()
    {
        cout << name << " destroyed" << endl;
    }


    void brew()
    {
        cout << "Brewing " << name << endl;
    }
};



int main()
{

    cout << "\n--- Normal Object (Stack Memory) ---\n";


    Tea tea1("Green Tea");

    tea1.brew();



    cout << "\n--- Normal Pointer (Heap Memory) ---\n";


    Tea* tea2 = new Tea("Black Tea");

    tea2->brew();


    delete tea2;



    cout << "\n--- Unique Pointer ---\n";


    unique_ptr<Tea> tea3 = make_unique<Tea>("Herbal Tea");

    tea3->brew();



    cout << "\n--- Shared Pointer ---\n";


    shared_ptr<Tea> tea4 = make_shared<Tea>("Milk Tea");


    {
        shared_ptr<Tea> tea5 = tea4;


        cout << "Number of owners: "
             << tea4.use_count()
             << endl;


        tea5->brew();

    }


    cout << "Owners after tea5 destroyed: "
         << tea4.use_count()
         << endl;



    cout << "\n--- End of main ---\n";

}