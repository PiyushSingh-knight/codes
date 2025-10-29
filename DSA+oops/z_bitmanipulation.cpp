/****************** BIT MANIPULATION ****************/
#include<iostream>
using namespace std;

int getBit(int n, int pos){// to get the bit of the pos position
    return ((n & (1<<pos))!=0);
}

int setBit(int n, int pos){ // Bit of the pos position will be set to 1;
    return n | (1<<pos);
}

int clearBit(int n, int pos){// Bit of the pos position will be claeared to 0;
    return n & (~(1<<pos));
}

int updateBit(int n, int pos ,int updater){ // at the pos positon bitwill be set as pe updater bit
    n= n & (~(1<<pos)); //clearing the bit at the pos position
    return (n | (updater<<1));
}

void poweroftwocheck(int n){
    if((n & (n-1))==0){
        cout<<n<<" : yes its the power of 2"<<endl;
    }
    else{
        cout<<n<<" : No"<<endl;
    }
}

void countingnofones(int n){
    cout<<n<<": No of ones is :"<< (n & (n-1))<<endl ;
}
int main(){
    int n;
    //int pos; //--> the position at which we want the operation
    cin>>n;
    // cin>>pos;
    // cout<<getBit(n,pos)<<endl;
    // cout<<setBit(n,pos)<<endl;
    // cout<<clearBit(n,pos)<<endl;
    for (int i = 0; i < n; i++)
    {
        countingnofones(i);
    }
    
    

    return 0;
}