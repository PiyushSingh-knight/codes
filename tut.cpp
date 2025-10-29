#include <iostream>

using namespace std;

// FUNCTIONS OVERLOADING: It defines that we can define many function with same name and different no. of arguments if we call the function with given no. of arguments the main function will automatically check and choosse the correct function according to the no. of arguments.

// int add(int a, int b){
//     return a+b;
// }

// int add(int a, int b, int c){
//     return a+b+c;
// }

// OBJECT ORIENTED PROGRAMMING

class Employee
{  
private:
    int a, b, c;

public:
    int d, e;
    void setData(int a1, int b1, int c1);
    void getData()
    {
        cout << "The value of a is " << a << endl;
        cout << "The value of b is " << b << endl;
        cout << "The value of c is " << c << endl;
        cout << "The value of d is " << d << endl;
        cout << "The value of e is " << e << endl;
    }
};

void Employee::setData(int a1, int b1, int c1)
{
    a = a1;
    b = b1;
    c = c1;
}

int main()
{
    Employee harry;
    harry.e=18;
    harry.d=30;

    harry.setData(1, 2, 4);
    harry.getData();

    return 0;
}