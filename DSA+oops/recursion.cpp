#include<iostream>
#include<string>
using namespace std;
bool sortcheck(int *a, int n){
    if(n==0){
        return true;
    }
    return (a[n]>a[n-1]) & (sortcheck(a,n-1));
}
void toH(int n , char source,char through , char destination){
        if(n==0){
                return;
        }
        toH( n-1 ,source, destination,through );
        cout<<n<<"th bar to the destination"<<endl;
        toH( n-1 ,through, source,destination );

}
void moveallxtoend(){// using loops
    string s;
    cin>>s;
    string ans="";
    for (int i = 0; i < s.length(); i++)
    {
        if(s[i]=='x'){
            continue;
        }
        ans+=s[i];
    }
    for (int i =ans.length(); i < s.length(); i++)
    {
        ans+="x";
    }
    cout<<ans<<endl;
    return;
}



int main(){
    // int n;
    // cin>>n;
    // int *a=new int [n];
    // for (int i = 0; i < n; i++)
    // {
    //     cin>>a[i];
    // }
    // cout<<sortcheck(a,n-1);
    moveallxtoend();
    
    return 0;
}