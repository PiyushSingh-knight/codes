#include <iostream>
using namespace std;

class SimpleCalculator
{
private:
    float a, b;

public:
    void getData(){
        cout<<"Enter the value of a and b :";
        cin>>a>>b;
    }
    float add(){
        return a+b;
    }
    float subtract(){
        return a-b;
    }
    float multiply(){
        return a*b;
    }
    float divide(){
        return a/b;
    }
};

class ScientificCalculator
{
private:
    float a, b;

public:
    void getData(){
        cout<<"Enter the value of a and b :";
        cin>>a>>b;
    }
    int add();
};

int main()
{

    return 0;
}