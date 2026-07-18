#include <iostream>
#include <string>

using namespace std;


class Tea {

protected:
    string teaname;
    int servings;

public:

    Tea(string name, int serve)
        : teaname(name), servings(serve)
    {
        cout << "Tea constructor called: " << teaname << endl;
    }


    virtual void brew() const
    {
        cout << "Brewing normal tea: " << teaname << endl;
    }


    virtual void serve() const
    {
        cout << "Serving " << servings 
             << " cups of " << teaname << endl;
    }


    virtual ~Tea()
    {
        cout << "Tea destructor called: " 
             << teaname << endl;
    }
};



class GreenTea : public Tea {

public:

    GreenTea(int serve)
        : Tea("Green Tea", serve)
    {
        cout << "GreenTea constructor called" << endl;
    }


    void brew() const override
    {
        cout << "Brewing Green Tea using green tea leaves" << endl;
    }


    ~GreenTea()
    {
        cout << "GreenTea destructor called" << endl;
    }
};



class MasalaTea : public Tea {

public:

    MasalaTea(int serve)
        : Tea("Masala Tea", serve)
    {
        cout << "MasalaTea constructor called" << endl;
    }


    void brew() const override
    {
        cout << "Brewing Masala Tea with spices" << endl;
    }


    ~MasalaTea()
    {
        cout << "MasalaTea destructor called" << endl;
    }
};



int main()
{

    cout << "\n--- Creating Tea Objects ---\n";


    Tea* tea1 = new GreenTea(2);

    Tea* tea2 = new MasalaTea(3);



    cout << "\n--- Using Tea Objects ---\n";


    tea1->brew();
    tea1->serve();


    cout << endl;


    tea2->brew();
    tea2->serve();



    cout << "\n--- Deleting Objects ---\n";


    delete tea1;

    delete tea2;


    return 0;
}

    
