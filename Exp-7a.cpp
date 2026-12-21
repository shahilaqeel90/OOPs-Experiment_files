#include <iostream>
#include <string>
using namespace std;
// Base class
class Person
{
protected:
    string name;

public:
    void getName()
    {
        cin >> name;
    }
    void showName()
    {
        cout << name << " ";
    }
};
// Single inheritance: Student is derived from Person
class Student : public Person
{
protected:
    int rollno;

public:
    void getRoll()
    {
        cin >> rollno;
    }
    void showRoll()
    {
        cout << rollno << " ";
    }
};
// Multilevel inheritance: Result is derived from Student (which is derived from Person)
class Result : public Student
{
private:
    float marks;

public:
    void getData()
    {
        getName();
        getRoll();
        cin >> marks;
    }
    void displayData()
    {
        showName();
        showRoll();
        cout << marks << endl;
    }
};
// Program execution starts here.
int main()
{
    Result r;
    cout << "Sample Input:" << endl;
    r.getData();
    cout << "Sample Output:" << endl;
    r.displayData();
    return 0;
}
