#include <iostream>

using namespace std;


int main()
{

    cout << "1. Basic Lambda\n";

    []()
    {
        cout << "Hello Lambda\n";
    }();



    cout << "\n2. Lambda stored in auto\n";

    auto greet = []()
    {
        cout << "Hello C++\n";
    };

    greet();



    cout << "\n3. Lambda with parameters\n";

    auto add = [](int a, int b)
    {
        cout << "Sum = " << a + b << endl;
    };

    add(5, 3);



    cout << "\n4. Lambda returning value\n";

    auto multiply = [](int a, int b)
    {
        return a * b;
    };


    int result = multiply(4, 5);

    cout << "Result = "
         << result
         << endl;



    cout << "\n5. Lambda with explicit return type\n";


    auto divide = [](double a, double b) -> double
    {
        return a / b;
    };


    cout << "Division = "
         << divide(10, 2)
         << endl;



    cout << "\n6. Capture by value\n";


    int number = 10;


    auto show = [number]()
    {
        cout << "Copied number = "
             << number
             << endl;
    };


    show();



    cout << "\n7. Capture by reference\n";


    int value = 20;


    auto change = [&value]()
    {
        value = 100;
    };


    change();


    cout << "Original value = "
         << value
         << endl;



    cout << "\n8. Capture everything by value [=]\n";


    int a = 5;
    int b = 10;


    auto sum = [=]()
    {
        cout << "Sum = "
             << a + b
             << endl;
    };


    sum();



    cout << "\n9. Capture everything by reference [&]\n";


    int x = 10;


    auto update = [&]()
    {
        x = 50;
    };


    update();


    cout << "Changed x = "
         << x
         << endl;



    cout << "\n10. Mutable Lambda\n";


    int count = 5;


    auto increase = [count]() mutable
    {
        count++;

        cout << "Inside lambda count = "
             << count
             << endl;
    };


    increase();


    cout << "Outside lambda count = "
         << count
         << endl;


    return 0;
}