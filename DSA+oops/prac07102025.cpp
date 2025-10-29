#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int n;
    cout << "Enter the number: ";
    cin >> n;
    // for(int i=0;i<n;i++){
    //     for (int j = 0; j < n-i; j++)
    //     {
    //         cout<<"  ";
    //     }
    //     int j=1;
    //     for(j=1;j<=i+1;j++){
    //         cout<<j<< " ";
    //     }
    //     j-=2;
    //     while(j>0){
    //         cout<<j<< " ";
    //         j--;
    //     }
    //     cout<<endl;
    // }
    // {
    //     for (int i = 0; i < n; i++)
    //     {
    //         for (int j = 0; j < n - i - 1; j++)
    //         {
    //             cout << " ";
    //         }
    //         if (i == 0)
    //         {
    //             cout << "*" << endl;
    //             continue;
    //         }
    //         cout << "*";
    //         for (int j = 0; j < 2 * i - 1; j++)
    //         {
    //             cout << " ";
    //         }

    //         cout << "*" << endl;
    //     }
    //     for (int i = n - 2; i >= 0; i--)
    //     {
    //         for (int j = 0; j < n - i - 1; j++)
    //         {
    //             cout << " ";
    //         }
    //         if (i == 0)
    //         {
    //             cout << "*" << endl;
    //             continue;
    //         }
    //         cout << "*";
    //         for (int j = 0; j < 2 * i - 1; j++)
    //         {
    //             cout << " ";
    //         }

    //         cout << "*" << endl;
    //     }
    // }

    /*{
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= i; j++)
            {
                cout << "*";
            }
            for (int j = 1; j <= n - i; j++)
            {
                cout << "  ";
            }
            for (int j = 1; j <= i; j++)
            {
                cout << "*";
            }
            cout << endl;
        }
        for (int i = n; i >= 1; i--)
        {
            for (int j = 1; j <= i; j++)
            {
                cout << "*";
            }
            for (int j = 1; j <= n - i; j++)
            {
                cout << "  ";
            }
            for (int j = 1; j <= i; j++)
            {
                cout << "*";
            }
            cout << endl;
        }
    }*/

    /*{
        int k = 1;
        int a[n][n];
        int rstart = 0, rend = n - 1, cstart = 0, cend = n - 1;
        while (rstart <= rend && cstart <= cend)
        {

            for (int i = cstart; i <= cend - 1; i++)
            {
                a[rstart][i] = k++;
            }
            for (int i = rstart; i <= rend - 1; i++)
            {
                a[i][cend] = k++;
            }
            for (int i = cend; i > cstart; i--)
            {
                a[rend][i] = k++;
            }
            for (int i = rend; i > rstart; i--)
            {
                a[i][cstart] = k++;
            }
            rstart++;
            rend--;
            cstart++;
            cend--;
        }

        if (n % 2 == 1)
        {
            a[n / 2][n / 2] = k;
        }

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                cout << a[i][j] << "   ";
            }
            cout << endl;
        }
    }*/
    {
        int a[32];
        int k = 0;
        while (n > 0)
        {
            a[k++] = n % 2;
            n = n / 2;
        }
        for (int i = k - 1; i >= 0; i--)
        {
            cout << a[i];
        }
        cout << endl;

        for (int i = k - 1; i >= 0; i--)
        {
            cout << a[i];
        }
    }

    cout << "End" << endl;
    return 0;
}