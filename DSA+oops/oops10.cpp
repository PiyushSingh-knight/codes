#include<iostream>
#include<cmath>
using namespace std;

class point{
    private:
    int x, y;
    friend float distance(point , point);
    public:
    point(int a , int b){
        x=a;
        y=b;
    }
    void display(){
        cout<<"Point is: ("<<x<<","<<y<<")"<<endl;
    }
};

float distance(point n1,point n2){
    float res= pow((n1.x-n2.x),2)+pow((n1.y-n2.y),2);
    return sqrt(res);
}
int main(){
    point p(1, 1);
    p.display();
    point q(2, 2);
    q.display();
    cout<<"Distance Between the point P and Q is "<<distance(p,q)<<endl;
    return 0;
}
