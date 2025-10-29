#include<iostream>
#include<cmath>
using namespace std;
void sieveoferatosthenes(){
    int n; // till the prime nos which we want
    cin>>n;
    int *marked=new int [n+1];
    // int marked[100]={1}; intialising all the elements with 1;
    for(int i=0;i<n+1;i++){
        marked[i]=1;
    }
    for(int i=2;i<sqrt(n+1);i++){
        for(int j=i*i;j<n+1;j+=i){
                marked[j]=0;
        }
    }
    for(int i=1;i<n+1;i++){
        if(marked[i]==1){
            cout<<i<<" ";
        }
        
    }
    cout<<endl;
    return;
}
void euclidiangcd(){

}
void primefactorsusingsieve(){

}

int main(){
    sieveoferatosthenes();
    return 0;
}