#include<iostream>
using namespace std;
class Shop
{
private:
    int itemId[100];
    int itemPrice[100];
    int counter;
public:
    void initCounter(){counter=0;}
    void setPrice(void);
    void displayPrice(void);
};

void Shop::setPrice()
{
    cout<<"Enter Id of your item no "<<counter+1<<" : ";
    cin>>itemId[counter];
    cout<<"Enter the Price of your item :";
    cin>>itemPrice[counter];
    counter++;
}
void Shop::displayPrice()
{
    for (int i = 0; i < counter; i++)
    {
        cout<<"The Price of item with Id " << itemId[i] << " is " <<itemPrice[i] <<" rupees. "<<endl;
    }
    
}



int main(){
    Shop mioamore;
    mioamore.initCounter();
    for (int i = 0; i < 5; i++)
    {
        mioamore.setPrice();
    }
    mioamore.displayPrice();
    return 0;
}