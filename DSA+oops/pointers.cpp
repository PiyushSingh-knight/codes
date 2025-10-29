#include<iostream>
using namespace std;

void printarray(int* a){
    cout<<"A : ";
    for (int i = 0 ; i < 10; i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int *a=(int*)malloc(10*sizeof(int));
    int arr[10];
    for (int i = 0; i < 10; i++)
    {
        arr[i]=i+1+10;
        a[i]=i+1;
    }

    for (int i = 0; i < 10; i++)
    {
        cout<<*arr<<" ";
        // arr++; illegal;
    }
    

    printarray(a);
    printarray(arr);
    
    return 0;
}