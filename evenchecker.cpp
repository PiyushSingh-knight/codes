#include<iostream>
using namespace std;
void checkeven(int n){
    while(n>0){
        if(n%1==0){
            cout<<"Even checker: No is odd"<<endl;
            return;
        }
        n=n/2;
    }
    cout<<"Even checker: No is even"<<endl;
    return;
}

int main(){
    int n;
    cin>>n;
    checkeven(n);
    cout<<(n&1)<<endl;
    return 0;
}