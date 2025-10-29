#include<iostream>
#include<vector>
#include<list>
#include<deque>
#include<stack>
#include<queue>
#include<map>
#include<unordered_map>
#include<set>  
#include<unordered_set>
#include<algorithm> 

using namespace std;
void printvector(vector <int> &vec){
    for (int val: vec)
    {
        cout<<val<<" ";
    }
    cout<<endl;
    return;
}
void printlist(list <int> &l){
    cout<<"List is : ";
    for (int val : l)
    {
        cout<<val<<" ";
    }
    cout<<endl;
    return;
}
bool comparator( pair<int ,int> p1, pair<int , int> p2){
    if(p1.second < p2.second ) return true;
    else return false;

}

int main(){
    //**Sequential Containers**//
    vector <int> vec;
    //VECTORS ; Internally it is implemented as the dynamic array
    // pushback opearations
    {vec.push_back(5);
    vec.push_back(4);
    vec.push_back(7);
    vec.push_back(3);
    vec.push_back(9);
    vec.push_back(11);
    vec.push_back(14);
    }
    printvector(vec); // printing the vector from the function   
    {//Size and Capacity:
    cout<<"Size : "<<vec.size()<<" ; ";
    cout<<"Capacity : "<<vec.capacity()<<endl;
        // Capacity remain same after the pop back operations but as we pushback the elements
        // into it if its capacity got full the capacity becomes double as we pushback the next
        // but the size is equivalent to the number of the elements. *In start the capacity is 
        //the size of the intilization not necessary to be the power of 2.
    //printing the vector;
    
    for (int val: vec)
    {
        cout<<val<<" ";
    }    
    cout<<endl;
    }
    {// For getting front and back elements of the vector
    cout<<"Front element of the vector is : "<<vec.front()<<endl;
    cout<<"Back element of the vector is : "<<vec.back()<<endl;
    }
    //Other ways of intilization
    {   vector <int> vec1={1,2,3,4,5,6,7};
        cout<<"Elements of vec 1 :";printvector(vec1);
        vector <int> vec2(3,10); // Intialization of 3(size) no.s of 10(value)
        cout<<"Elements of vec 2 :";printvector(vec2);
        vector <int> vec3(vec1);
        cout<<"Elements of vec 3 :";printvector(vec3);
    }
    //Erase, Insert,Clear, Empty function:
    {
        cout<<"Elements of vec  :";printvector(vec);
        // vec.erase(vec.begin());// for erasing beginning element 
        // cout<<"Elements of vec  :";printvector(vec);
        // vec.erase(vec.begin() +1);// for erasing any i th element from the beginning element
        // cout<<"Elements of vec  :";printvector(vec);
        // vec.erase(vec.begin()+1,vec.begin()+3);// for erasing [start, end) for deleting sequence of elements
        // cout<<"Elements of vec  :";printvector(vec);
        // vec.insert(vec.begin()+2,100);// vec.insert(pos,value);
        // cout<<"Elements of vec  :";printvector(vec);
        //vec.clear(); //makes the size to the zero clears the vector but the capacity remains the same
        //cout<<"Elements of vec  :";printvector(vec);
        //cout<<"Empty : "<<vec.empty()<<endl;// used to check wether the vector is empty or not
        // *vec.end()--> prints the value next to the last pos of the element may be garbage or something else depending upon the compiler    
    }
    //Iterators
    {
        //vector<int> :: iterator it; The keyword auto helpful to know the compiler the type of iterator we were going to use
        for (auto it = vec.begin(); it!=vec.end(); it++)
        {
            cout<<*(it)<<" ";
        }
        cout<<endl;
        
        for (auto it = vec.rbegin(); it!=vec.rend(); it++)
        {
            cout<<*(it)<<" ";
        }
        cout<<endl;
        
    }
    
    list<int> l;
    //LISTS ; Internally implemented as doubly liked list;
    //push_back, push_front, and other operations
    //index accessing is not possible in the list 
    {
        l.push_back(1);
        l.push_front(3);
        l.push_back(2);
        l.push_back(5);
        l.pop_back();
        l.pop_front();
        printlist(l);
    }
    // size, erase , clear , begin , end , rbegin , rend , insert , front , back; all the operations works same as it works for the Vectors
    
    deque<int> d;
    //DEQUE : Double Ended Queue ; same as list ;
    //Internally it is implemented with the dynamic arrays so random access is possible which is not possible in thr list because it is DLL

    pair <string , int> p;
    //PAIR
    {p={"Piyush", 5};
    cout<<"First element  : "<<p.first<<" ; Second element : "<<p.second<<endl;
    pair <int , pair<char, int>> p1;
    p1={1,{'y',6}};
    cout<<"First element  : "<<p1.first<<" ; Second element : "<<p1.second.first<<" , "<<p1.second.second<<endl;
    vector<pair<int , int>> vecp;
    vecp={{2,3},{4,6},{9,3}};
    vecp.push_back({4,20});// insert at end (assume the object is already have been made);
    vecp.emplace_back(5,11);//In-Place Objects create the objects by taking the values sequentially;
    for (auto pval:vecp)
    {
        cout<<pval.first<<" "<<pval.second<<endl;
    }
}


    //**NON-Sequential Containers**//
    stack<int> s;
    //STACK ---> LIFO (Last In First Out)
    {
        s.push(1);  // push function to push the element into the top of the stack;
        s.push(2);
        s.push(3);
        while (!s.empty()) // empty function to check whether the stack is empty or not
        {
            cout<<s.top()<<" "; // top function for returning the top element of the stack
            s.pop();            // pop function to get the top element of the stack
        }
        cout<<endl;
        stack<int > s2;
        s2.push(2);
        s2.push(1);  
        s2.push(3);
        s2.swap(s); // s and s2 will be swapped ;
        cout<<"s Size : "<<s.size()<<endl; // prints the size of the variable
        cout<<"s2 Size : "<<s2.size()<<endl;
    }

    queue<int> q;
    //Queue ---> FIFO (First In First Out)
    {
        q.push(1);  // push function to push the element into the top of the stack;
        q.push(2);
        q.push(3);
        while (!q.empty()) // empty function to check whether the stack is empty or not
        {
            cout<<q.front()<<" "; // front function for returning the front element of the queue
            q.pop();            // pop function to get the top element of the stack
        }
        cout<<endl;
        queue<int > s2;
        s2.push(2);
        s2.push(1);  
        s2.push(3);
        s2.swap(q); // s and s2 will be swapped ;
        cout<<"Q Size : "<<s.size()<<endl; // prints the size of the variable
        cout<<"s2 Size : "<<s2.size()<<endl;
    }

    priority_queue<int> pq; //for decreasing order
    //priority_queue<int, vector<int>, greater<int>> pq; // for increasing order
    //Priority_Queue 
    {
        pq.push(5);
        pq.push(3);  // push function to push the element into the top of the stack;
        pq.push(10);
        pq.push(4);

        while (!pq.empty()) // empty function to check whether the stack is empty or not
        {
            cout<<pq.top()<<" "; // top function for returning the top element of the priority queue
            pq.pop();            // pop function to get the top element of the stack
        }
        cout<<endl;
        
    }
    
    map<string , int > m;
    //MAPS: Specifically used to store key value pairs(key, value); keys are unique; keys are sorted in the ascending order;
    {
        m["tv"]=100;
        m["laptop"]=39;
        m["headphones"]=30;
        m["tablet"]=120;
        m["tablet"]=150;
        m["watch"]=85;
        m["laptop"]++;
        m.emplace("camera", 25);
        m.insert({"bottle", 35});
        cout<<"count : "<<m.count("laptop")<<endl; //Count checks whethere there that key is present or not  
        cout<<"Value of key : "<<m["laptop"]<<endl; //For printing any value of the key
        m.erase("tv"); // erase to remove the key value and the key from the map

        for(auto mval:m)
        {
            cout<<mval.first<<"  "<<mval.second<<endl; 
        }  

        if (m.find("camera")!=m.end()) // find do --> return the iterator of the key if that key was present otherwise resturn m.end() which is (size+1);
        {
            cout<<"Found "<<endl;
        }
        else{
            cout<<"camera not found"<<endl;
        }
        // size and empty functions works the same as it works previously for the other data type  
    }
    
    multimap<string , int > mm;
    //MULTIMAP :We cannot use the square brackets to assign the key values, It can have duplicate keys
    {
        mm.emplace("tv",100);
        mm.emplace("tv",500);
        mm.emplace("fridge",100);
        mm.emplace("tv",30);
        //mm.erase("tv"); //It erases all the tv keys;
        mm.erase(mm.find("tv")); // It will erase the only one instance of tv
        for(auto mval:mm)
        {
            cout<<mval.first<<"  "<<mval.second<<endl; 
        } 
        cout<<mm.count("tv")<<endl; //In multimap count gives the no of instances for the key is present
    }
    
    unordered_map<string , int > um;
    //keys are arranged in random order and the duplicates keys are not present most of the operations takes O(1) time whereas in map it takes O(log n) of time
    {
        um.emplace("makeup",100);
        um.emplace("bootle",500);
        um.emplace("fridge",100);
        um.emplace("tv",30);
        //mm.erase("tv"); //It erases all the tv keys;
        //um.erase(um.find("tv")); // It will erase the only one instance of tv
        for(auto mval:um)
        {
            cout<<mval.first<<"  "<<mval.second<<endl; 
        } 
        cout<<um.count("tv")<<endl; //In multimap count gives the no of instances for the key is present
    }
    

    
    //SETS: Stores the values in the sorted order and every value is unique no duplicates;
    {
        set<int> se;
        se.insert(5);
        se.insert(3);
        se.insert(4);
        se.insert(9);
        se.insert(11);
        se.insert(10);
        for (auto val: se)
        {
            cout<<val<<" ";
        }
        cout<<endl;

        //Lower bound: Should not be less than key
        //Upper Bound: Greater than key
    }

    //MULTI-SETS: Stores the values in the sorted order, Duplicates are also present; 
    {
        multiset<int> se;
        se.insert(5);
        se.insert(3);
        se.insert(4);
        se.insert(9);
        se.insert(11);
        se.insert(10);
        se.insert(5);
        se.insert(3);
        for (auto val: se)
        {
            cout<<val<<" ";
        }
        cout<<endl;
    }
    
    //Unordered-SETS: Stores the values in the random order, Duplicates are not present; 
    {
        unordered_set<int> se;
        se.insert(5);
        se.insert(3);
        se.insert(4);
        se.insert(9);
        se.insert(11);
        se.insert(10);
        se.insert(5);
        se.insert(3);
        for (auto val: se)
        {
            cout<<val<<" ";
        }
        cout<<endl;
    }
     
    //***** ALGORITHMS *****//
    
    //SORTING
    //sort(star pos, end pos+1, comparator);
    {//ARRAY SORT
        int arr[5] = {5, 3, 2, 1, 4};
  	    
    // Sort array (by default in ascending order)
        sort(arr, arr + 5);

        for (int i : arr)
        cout << i << " ";

        cout<<endl;
    }
    {//VECTOR SORT
    vector<int> vec= {5, 3, 2, 1, 4};
  	    
    // Sort array (by default in ascending order)
        sort(vec.begin(),vec.end());
        sort(vec.begin(),vec.end(),greater<int>());// it will sort in descending order
        for (int i : vec)
        cout << i << " ";

        cout<<endl;
    }
    {//PAIR SORT
        vector<pair<int , int>> vec={{5,6},{7,5},{9,10},{8,7}};
        sort(vec.begin(),vec.end());// It will sort on the basis of the first value.
        //sort(vec.begin(),vec.end(),greater<pair<int ,int>>());// it will sort in descending order
        for (auto i : vec){
            cout << i.first << " "<<i.second<<endl;
        }
        cout<<"*"<<endl;
        //sorting using the second value we have to make the custom coparator;
        sort(vec.begin(), vec.end() , comparator);
        for (auto i : vec){
            cout << i.first << " "<<i.second<<endl;
        }
    }
    
    //REVERSE
    //reverse(v.begin(), v.end())  we can also sort for the range of values between the container
    // just remeber to give +1 pos till u want to sort

    // Next Permutation;
    {
        string s= "abc";
        next_permutation(s.begin(),s.end());
        cout<<s<<endl;
        prev_permutation(s.begin(),s.end());
        cout<<s<<endl;
        //To know internal logic see the leetcode check the leetcode 88  
    }


    /// min , max 


    

     
    
    
    return 0;
}   