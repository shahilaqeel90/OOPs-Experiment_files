#include <iostream>
using namespace std;

class Complex
{
    int real, imag;

public:
    Complex()
    {
        real = 0;
        imag = 0;
    }

    Complex(int r, int i)
    {
        real = r;
        imag = i;
    }

    Complex add(Complex c)
    {
        return Complex(real + c.real, imag + c.imag);
    }

    void display()
    {
        cout << real << "+" << imag << "i" << endl;
    }
};

int main()
{
    int r1, i1, r2, i2;
    char ch;

    // Input: 2+3i
    cout << "Sample Input:" << endl;
    cin >> r1 >> ch >> i1 >> ch;

    // Input: 4+5i
    cin >> r2 >> ch >> i2 >> ch;

    Complex c1(r1, i1);
    Complex c2(r2, i2);

    Complex result = c1.add(c2);

    cout << "Sample Output:" << endl;
    result.display();

    return 0;
}