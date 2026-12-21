#include <iostream>
using namespace std;

// Call by Value
void callByValue(int x)
{
    x = x + 10;
}

// Call by Reference
void callByReference(int &x)
{
    x = x + 10;
}

// Call by Address
void callByAddress(int *x)
{
    *x = *x + 10;
}

int main()
{
    int num;

    cout << "Sample Input: ";
    cin >> num;

    cout << "Sample Output:" << endl;

    callByValue(num);
    cout << "After Value: " << num << endl;

    callByReference(num);
    cout << "After Reference: " << num << endl;

    callByAddress(&num);
    cout << "After Address: " << num << endl;

    return 0;
}