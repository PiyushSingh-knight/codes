#include<iostream>
using namespace std;

class complex;
class calculator{
    public:
    int add(int a , int b){
        return (a+b);
    }
    int sumrealcomplex(complex , complex);
    int sumcompcomplex(complex , complex);
};


class complex{
    private:
    int a , b;
    friend int calculator :: sumrealcomplex(complex, complex);
    friend int calculator :: sumcompcomplex(complex, complex);
    public:
    void setNumber(int a1 , int b1){
        a=a1;
        b=b1;
    }
    void printNumber(){
        cout<<"Complex no is : "<<a << " + "<<b<<"i"<<endl;
    }
};

int calculator :: sumrealcomplex(complex n1 , complex n2){
    return (n1.a + n2.a);
}

int calculator :: sumcompcomplex(complex n1 , complex n2){
    return (n1.b + n2.b);
}
int main()
{
    complex o1, o2;
    o1.setNumber(1, 4);
    o2.setNumber(5, 7);
    calculator calc;
    int res = calc.sumrealcomplex(o1, o2);
    cout << "The sum of real part of o1 and o2 is " << res << endl;
    int resc = calc.sumcompcomplex(o1, o2);
    cout << "The sum of complex part of o1 and o2 is " << resc << endl;
    return 0;
}
