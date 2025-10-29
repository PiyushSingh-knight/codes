#include<iostream>
using namespace std;

class complex{
    private:
    int a , b;
    public :
    void setdata(){
        cout<<"Enter the Complex No"<<endl<<"Real and Imaginary part : ";
        cin>>a>>b;
    }

    void getdata(){
        cout<<"The complex no is:"<<a << " + "<<b<<"i"<<endl;
    }
complex sum(complex c1 , complex c2){
        a= c1.a + c2.a ;
        b= c1.b + c2.b ;
    }
};
int main(){
    cout<<"This is the program to sum the two complex numbers:"<<endl;
    complex a , b , finalsum;
    cout<<"Enter the first complex numbers:"<<endl;
    a.setdata();
    cout<<"Enter the second complex numbers:"<<endl;
    b.setdata();
    a.getdata();
    b.getdata();
    finalsum.sum(a,b);
    finalsum.getdata();    
    return 0;
}