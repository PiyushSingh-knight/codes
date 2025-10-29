#include <iostream>
using namespace std;
class Employee
{
private:
    int id;
    static int count; // default value is zero if some other vlaue is there then it will throw an error
public:
    void setData(void)
    {
        cout << "Enter the id :" << endl;
        cin >> id;
        count++;
    }
    void getData()
    {
        cout << "The id of this employee is " << id << " an the employee no. of the employee is " << count << endl;
    }
    static void getCount(void)
    {
        // cout<<id; Throws an error since it is not the static variable a
        cout << "The value of the count is " << count << endl;
    }
};

int Employee::count; // default value is zero if you want to set it to start form the particular value u can set here

int main()
{
    Employee harry, rohan, lovish;
    harry.setData();
    harry.getData();
    Employee ::getCount();
    rohan.setData();
    rohan.getData();
    Employee ::getCount();
    lovish.setData();
    lovish.getData();
    Employee ::getCount();
    return 0;
}