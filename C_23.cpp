#include <iostream>
using namespace std;

class Shop
{
    int *itemId=(int*)malloc(100*sizeof(int));
    int *itemPrice=(int*)malloc(100*sizeof(int));
    int counter;

public:
    void initCounter(void) { counter = 0; };
    void setPrice(void);
    void displayPrice(void);
};

void Shop ::setPrice(void)
{
    cout << "Enter Id of your item no " << counter + 1 << endl;
    cin >> itemId[counter];
    cout << "Enter Price of your item" << endl;
    cin >> itemPrice[counter];
    counter++;
}

void Shop ::displayPrice(void)
{
    for (int i = 0; i < counter; i++)
    {
        cout << "The Price of item with Id " << itemId[i] << " is " << itemPrice[i] << endl;
    }
}

int main()
{
    Shop *dukaan=(Shop*)malloc(sizeof(Shop));
    for (int i = 0; i < 2; i++)
    {
        dukaan[i].initCounter();
        dukaan[i].setPrice();
        dukaan[i].setPrice();
        dukaan[i].setPrice();
        dukaan[i].displayPrice();
    }
    return 0;
}
