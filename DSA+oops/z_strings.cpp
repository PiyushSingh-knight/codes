#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main(){
    //Differenet ways of Declaring a string ;
    // {
    //     string str;
    //     getline(cin,str); // we are only getting the first word not the entire line;
    //     cout<<str<<endl;
    //     string str1(5,'n'); // 5 times n will be there in the string 
    //     cout<<str1<<endl;
    //     string str2="piyush singh"; // full sentence will be there in the string as it was being declared;
    //     cout<<str2<<endl; 
    //     //cin.ignore();
    //     string str3;
    //     getline(cin,str3); // to get the full sentence along with spaces;
    //     cout<<str3<<endl;
    // }
    //Different functions of string;
    
    // {
    //     // 1. Concatenation /Appending
    //     string s1= "fam";
    //     string s2="ily";
    //     cout<<s1+s2<<endl;
    //     string s3=s1+s2;
    //     cout<<s3<<endl;
    //     s1.append(s2);
    //     // s1= s1+s2; // Both the ways are equivalent s1 will be upate and the s2 will remains same but the s2 will be added in the last part of the s1;
    //     cout<<s1<<" "<<s2<<endl;
    //     // 2. Clear
    //     s1.clear();
    //     cout<<s1<<endl;
    //     // 3.Compare;
    //     s1=s1+"nincompoop";
    //     s2="nincompoop";
    //     cout<<s1<<endl;
    //     cout<<s1.compare(s2)<<endl; // equivalent to intget value(s1-s2) lexiographycally
    //                     // if compare gets to zero means both the string are same
    //     // 4. Empty
    //     cout<<s1.empty()<<endl;     // gives 1 if string is empty otherwise 0;
    //     // 5. Erase 
    //     s1.erase(3,2);             // 2 characters  starting from index no 3 will be removed;
    //     cout<<s1<<endl;
    //     // 6. Find 
    //     cout<<s1.find("poo")<<endl; // returns the first index of the element from where he got the the string to search   
    //     // 7. Insert
    //     s1.insert(3,"lol"); // lol will be inserted from the index no 3;
    //     cout<<s1<<endl;
    //     // 8. Length of the string
    //     cout<<s1.length()<<" "<<s1.size()<<endl;
    //     // 9. Substring
    //     string s=s1.substr(6,4); // 4 characters from the index 6 will be assinged to the string s;
    //     cout<<s<<endl;
    //     // 10.Sorting;
    //     sort(s1.begin(),s1.end()); // it will sort the string
    //     cout<<s1<<endl;
    //     // 11. string <-> Integer
    //     string no="786";
    //     int x=stoi(no);
    //     cout<<x+2<<endl;
    //     int x1=89;
    //     string s4=to_string(x1);
    //     cout<<s4+"2"<<endl;
    // }

    // Other functions of string
    // { 
    //     // 1. Upper case and lowercase transformation
    //     string s="nabAKLNNsdsvDsvs";
    //     transform(s.begin(),s.end(),s.begin(), ::toupper);
    //     cout<<s<<endl;
    //     transform(s.begin(),s.end(),s.begin(), ::tolower);
    //     cout<<s<<endl;
    //     string no="4518465316";
    //     sort(no.begin(),no.end(),greater<int>()); // for forming the largest no from the characters
    //     cout<<no<<endl;

    // }
    return 0;
}