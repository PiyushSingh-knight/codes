//#include<iostream> //include is a key word that is used to add libraries in orur program
using namespace std;
#include "header.h" // User defined header file present in the same directory 


int main(){
    int a = 13, b = 22;

    // Function declared in header
    // file to find the sum
    /*Important Points
        The sign "<<" is called insertion operator
        The sign ">>" is called extraction operator
        "cout" keyword is used to print
        "cin" keyword is used to take input at run time.*/
        
    sumOfTwoNumbers(a, b);
    return 0;
}