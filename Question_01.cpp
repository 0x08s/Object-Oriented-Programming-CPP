#include <iostream>
using namespace std;

class car
{
public:

    string name;
    int price;

    car(string n, int p)
    {
        cout << "Calling Constructor" << endl;

        name = n;
        price = p;
        
    }

    void func()
    {
        cout << "Name = " << name << endl;
        cout << "Price = " << price << endl;
    }
};

int main()
{
    car obj("Sawera", 2000);
    obj.func();

    cout << endl;

    car obj1("Sawera", 2000);
    obj1.func();

    return 0;
}
