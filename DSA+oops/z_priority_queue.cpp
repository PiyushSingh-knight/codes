#include<iostream>
#include<queue>
using namespace std;

int main(){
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
    return 0;
}



