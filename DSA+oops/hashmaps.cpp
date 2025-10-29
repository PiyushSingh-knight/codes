#include<iostream>
using namespace std;
#include<map>
#include<algorithm>
int main(){
    map<string , int > m;
    //MAPS: Specifically used to store key value pairs(key, value); keys are unique; keys are sorted in the ascending order;
    
        m["tv"]=100;
        m["laptop"]=39;
        m["headphones"]=30;
        m["tablet"]=120;
        m["tablet"]=150;
        m["watch"]=85;
        m["laptop"]++;
        sort(m.begin(),m.end());
        // m.emplace("camera", 25);
        // m.insert({"bottle", 35});
        // cout<<"count : "<<m.count("laptop")<<endl; //Count checks whethere there that key is present or not  
        // cout<<"Value of key : "<<m["laptop"]<<endl; //For printing any value of the key
        // m.erase("tv"); // erase to remove the key value and the key from the map
        // cout<<m["camera"]++<<endl;
        // cout<<m["camera"]++<<endl;
        
        for(auto mval:m)
        {
            cout<<mval.first<<"  "<<mval.second<<endl; 
        }  

        // if (m.find("camera")!=m.end()) // find do --> return the iterator of the key if that key was present otherwise resturn m.end() which is (size+1);
        // {
        //     cout<<"Found "<<endl;
        // }
        // else{
        //     cout<<"camera not found"<<endl;
        // }
        // size and empty functions works the same as it works previously for the other data type  
    
    return 0;
}