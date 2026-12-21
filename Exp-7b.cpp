#include <iostream>
using namespace std;
// Base class
class Base
{
public:
    void display()
    {
        cout << "Base Class" << endl;
    }
};
// Derived class overrides display()
class Derived : public Base
{
public:
    void display()
    {
        cout << "Derived Class" << endl;
    }
};
// Program execution starts here.
int main()
{
    Derived d;
    cout << "Sample Input:" << endl;
    cout << "No Input" << endl;
    cout << "Sample Output:" << endl;
    d.display(); // Derived version hides (overrides) the Base version
    return 0;
}
