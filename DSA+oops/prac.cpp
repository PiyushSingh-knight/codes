#include<iostream>
#include<climits>
using namespace std;

int factorial(int n){
    if (n==0)
    {
        return 1;
    }
    return n*factorial(n-1);
}
int binomial(int n, int r){
    return factorial(n)/(factorial(n-r)*factorial(r));
}
void swap(int *a, int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
    return;
}
void printarray(int * a, int size){
    cout<<"The elements of the array are : ";
    for (int i = 0; i < size; i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<"."<<endl;
}
void zigzag(){
    for(int n=0;n<13;n++){
    for (int i = 2; i <= n+1; i++)
    {
        if(i%4==0){
            cout<<"* ";
        }
        else{
           cout<<"  "; 
        }
        
    }
    cout<<endl;
    for (int i = 1; i <= n; i++)
    {
        if(i%2==0){
            cout<<"* ";
        }
        else{
           cout<<"  "; 
        }
        
    }
    cout<<endl;
    for (int i = 0; i < n; i++)
    {
        if(i%4==0){
            cout<<"* ";
        }
        else{
           cout<<"  "; 
        }
        
    }
    cout<<endl;
}
    return;
}
void sumofallsubarrays(){
    int n;
    cin>>n;
    int* a= new int[n];
    for (int i = 0; i <n; i++)
    {
        cin>>a[i];
    }
    int sum=0;
    cout<<"Sum of all subarrays :"<<endl;
    for (int i = 0; i < n; i++){
        sum=a[i];
        cout<<" "<< sum<<" ";
        for (int j = i+1; j < n; j++){
            sum+=a[j];
            cout<<" "<< sum<<" ";
        }
        cout<<endl;
    }
    return;
}
void longestarithmeticsubarray(){
    int n;
    while (1)
    {
        cout<<"Enter the lenght of the array: ";
        cin>>n;
        if(n==-1){
            break;
        }
        int *a=new int [n];
        cout<<"Enter the elements of the array :";
        for (int i = 0; i < n; i++) cin>>a[i];


        int ans=1;
        int cd=a[1]-a[0];
        int curr=1;
        for (int i = 1; i < n-1; i++)
        {
            if(cd!=(a[i]-a[i+1])){
                if(curr>ans){
                    ans=curr;
                }
                curr=1;
                cd=a[i]-a[i+1];
            }
            curr++;
        }
        if(curr>ans){
            ans=curr;
        }
        cout<<"Ans is : "<<ans<<endl;
    }
    return;
}
void recordbreakingday(){
    int n;
    while (1)
    {
        cout<<"Enter the lenght of the array: ";
        cin>>n;
        if(n==-1){
            break;
        }
        int *a=new int [n];
        cout<<"Enter the elements of the array :";
        for (int i = 0; i < n; i++) cin>>a[i];

        int max=INT_MIN;
        cout<<"Ans idx are : ";
        for (int i = 0; i < n-1; i++){
            if(a[i]>max){
                max=a[i];
                if(a[i]>a[i+1]){
                    cout<<i+1<<" ";
                }
            }
        } 
        if(a[n-1]>max){
            cout<<n;
        }
    }
    return;
}
int minMaxDifference(int num) {
        cout<<"A: "<<num<<"\t";
        int ans=num;
        int *a = new int [10];
        int it=0;
        while(num>0){
            a[it++]=num%10;
            num=num/10;
        }
        int fn=it-1;
        while(a[fn]==9){
            fn--;
            if(fn==-1){
                int minus=1;
                for(int i=0;i<it-1;i++){
                    minus= minus*10+1;
                }

                return ans-minus;
            }
        }
        int stored=a[fn];
        int bigno=0;
        for(int i=it-1;i>=0;i--){
            if(a[i]==stored){
                bigno= bigno*10 + 9;
            }
            else{
            bigno= bigno*10 + a[i];
            }
        }
        cout<<bigno<<"\t";
        int smallno=0;

        fn=it-1;
        
        while((a[fn]==1 || a[fn]==0) && fn>0)fn--;
            
        stored=a[fn];
        int p=1;
        if(fn<it-1 &&fn!=0){
            p=0;
        }
        for(int i=it-1;i>=0;i--){
            if(a[i]==stored){
                smallno= smallno*10+p;
            }
            else{
                smallno= smallno*10+a[i];
            }
        }
        cout<<smallno<<"\t";
        return bigno-smallno;
    }
    int main(){
    // int n;
    // char s='A';
    // cin>>n;
    // for(int i=0;i<=n;i++){
    //     for (int j = n; j >i; j--)
    //     {
    //      cout<<" ";
    //     }
    //     for (int j = 0; j <=i; j++)
    //     {
    //         char s1=s + binomial(i,j)-1;
    //         cout<<s1<<" ";
    //     }
    //     cout<<endl;
    // }
    
    // int p=10, q=9;
    // cout<<"Values of p and q are : "<<p<<" "<<q<<endl;
    // swap(&p,&q);
    // cout<<"Values of p and q are : "<<p<<" "<<q<<endl;

    // int n;
    // cout<<"Enter the size of the array : ";
    // cin>>n;
    // int *a= new int[n];
    // int *temp=a;
    // cout<<"Enter the elements of the array : " ;
    // for (int i = 0; i < n; i++)
    // {
    //     cin>>*a;
    //     a++;
    // }
    // a=temp;
    //int a[n];
    // for(int i=0;i<n;i++){
    //     cin>>a[i];
    // }
    // n++;
    // a[n-1]=10;
    
    // printarray(a,n);
    //zigzag();
    //sumofallsubarrays();
    // longestarithmeticsubarray();
    //recordbreakingday();
    cout<<minMaxDifference(10000)<<endl;

    return 0;
}