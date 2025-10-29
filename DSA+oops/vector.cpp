#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<vector<int>> d_2_vector;
    int r, c;
    cout << "Enter the row size and the column size of the 2 dimensional vector: ";
    cin >> r >> c;


    for (int i = 0; i < r; i++)
    {
        vector<int> temp;
        for (int j = 0; j < c; j++)
        {
            int n;
            cin>>n;
            temp.push_back(n);
        }
        d_2_vector.push_back(temp);
    }
    for (int i =0 ; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cout<<d_2_vector[i][j]<<" ";
        }
        cout<<endl;
    } 
    return 0;
}