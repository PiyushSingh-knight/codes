#include <iostream>
#include <string>
using namespace std;

class binary
{
    private:
    string s;
    public:
    void read();
    void check();
    void ones();
    void display();
};

void binary::read()
{
    cout<<"Enter the binary number:";
    cin>>s;
}

void binary::check()
{
    for (int i = 0; i < s.length(); i++)
    {
        if(s[i]!='1' && s[i]!='0'){
            cout<<"Not Correct Binary Form Ones Complement can't exist."<<endl;
            exit(0);
        }
    }
    cout<<"Correct Binary Form"<<endl;
    return;
}
void binary:: ones(){
    for (int i = 0; i < s.length(); i++)
    {
        if(s[i]=='1'){
            s[i]='0';
        }
        else if(s[i]=='0'){
            s[i]='1';
        }
    }
    cout<<"The 1's of the binary is:"<<s<<endl;
}
void binary:: display(){
    cout<<"No is:"<<s<<endl;
}
int main()
{
    binary no;
    no.read();
    no.check();
    no.display();
    no.ones();
    no.display();
    return 0;
}