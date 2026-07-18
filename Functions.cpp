#include <iostream>
using namespace std;

int checktemp(int temperature) {
	return temperature;
}


void servecup(int cups);

void makecream() {
	cout << "make cream" << endl;
}

void servecup(string cuptype) {
	cout << "serving" << cuptype << endl;
}

void pourwater(int watercups) {
	watercups += 5;
	cout << "poured cups: " << watercups << endl;
}

void change(int &x)
{
    x = 100;
    x += 1;
    cout << "Inside function: " << x << endl;
}




int main() {

	int temp = checktemp(85);
	cout << temp << endl;

	servecup(3);
	servecup(" big cup");
	makecream();

	int teacups = 3;
	pourwater(teacups);
	cout << "total cups are " << teacups << endl;
	
	 int num = 10;

    change(num);

    cout << "Outside function: " << num << endl;
    
    auto square = [](int x)
    {
        return x * x;
    };

    cout << square(4);







	return 0;

}

void servecup(int cups) {
	cout << "serving " << cups << " of tea" << endl;
}



