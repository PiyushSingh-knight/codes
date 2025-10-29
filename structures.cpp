#include<iostream>
using namespace std;

typedef struct employee
{
    /* data */
    int eId; //4
    char favChar; //1
    float salary; //4
} ep;

// union money
// {
//     /* data */
//     int rice; //4
//     char car; //1
//     float pounds; //4
// };


int main(){
    // enum Meal{ breakfast, lunch, dinner};
    // Meal m1 = lunch;
    // cout<<(m1==2);
    // cout<<breakfast;
    // cout<<lunch;
    // cout<<dinner; 
    // union money m1;
    // m1.rice = 34;
    // m1.car = 'c';
    // cout<<m1.car;

    ep employees[2];
    employees[0].eId=2;
    employees[0].favChar='a';
    employees[0].salary=12.23;
    employees[1].eId=21;
    employees[1].favChar='b';
    employees[1].salary=3.3;
    for (int i = 0; i <2; i++)
    {
        cout<<employees[i].eId<<" "<<employees[i].favChar<< " "<<employees[i].salary<<endl;
    }
    
   
    // harry.eId = 1;
    // harry.favChar = 'c';
    // harry.salary = 120000000;
    // cout<<"The value is "<<harry.eId<<endl; 
    // cout<<"The value is "<<harry.favChar<<endl; 
    // cout<<"The value is "<<harry.salary<<endl; 
    return 0;
}
