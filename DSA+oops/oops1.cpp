#include<iostream>
using namespace std;


class Employee
{
    private:
        int a ,b ,c ;
    public:
        int d ,e ;
        // void setData(int a1 ,int b1 , int c1); //Decleration;
        void setData(){
            cin>>a;
            cin>>b;
            cin>>c;
        }
        void getdata(){
            cout<<"a b c d e are:"<<endl<<a<<" "<<b<<" "<<c<<" "<<d<<" "<<e<<endl;
        }
};

// void Employee :: setData(int a1 , int b1, int c1){
//     a=a1;
//     b=b1;
//     c=c1;
// }

int main(){
    Employee me;
    me.getdata(); 
    me.setData();
    ///me.a=4 It will throw error as a is the private variable of the class 
    me.d=4;
    me.e=5;
    me.getdata();
    return 0;
} 