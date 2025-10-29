#include<iostream>
using namespace std;

class complex{
    int a;
    int b;

    public: 
        void setData(void){
            cin>>a;
            cin>>b;
        }

        void setDataBySum(complex o1, complex o2){
            a = o1.a + o2.a;
            b = o1.b + o2.b;
        }

        void printNumber(){
            cout<<"Your complex number is "<<a<<" + "<<b<<"i"<<endl;
        }
};

int main(){
    complex c[3];
    c[0].setData();
    c[1].setData();
    c[2].setDataBySum(c[0], c[1]);
    for (int i = 0; i < 3; i++)
    {
        c[i].printNumber();
    }
    return 0;
}
