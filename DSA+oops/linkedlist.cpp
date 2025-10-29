#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;
    node(int val){
        data=val;
        next=NULL;
    }
};

class dnode{
    public:
    int data;
    dnode* next;
    dnode* prev;
    dnode(int val){
        data=val;
        prev=NULL;
        next=NULL;
    }
};

void insertAtTail(node* &head,int val){
    node* n=new node(val);
    if(head==NULL){
        head=n;
        return;
    }
    node* temp=head;
    while (temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=n;
}

void insertAthead(node* &head,int val){
    node* n=new node(val);
    n->next=head;
    head=n;
}

void display(node* head){
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

bool search(node* head, int target){
    node* temp=head;
    while(temp!=NULL){
        if(temp->data==target){
            return true;
        }
        temp=temp->next;
    }
    return false;
}

node* makearray(){
    int n;
    cout<<"Enter the size of the linkedlist : ";
    cin>>n;
    if(n<=0){
        node* head=NULL;
        return head;
    }
    int val;
    cin>>val;
    node* head=new node(val);
    node* temp=head;
    for (int i = 1; i < n; i++)
    {
        int var;
        cin>>var;
        node* temp2=new node(var);
        temp->next=temp2;
        temp=temp->next;
    }
    return head;
}

void deleteannode(node* &head,int target){
    node* prev=head;
    node* temp=head->next;
    if(prev->data==target){
        node* todelete=head;
        head=head->next;
        delete todelete; // Required to prevent memory leak
        return;
    }
    while (temp!=NULL)
    {
        if(temp->data==target){
            node* todelete=temp;
            prev->next=temp->next;
            delete todelete;
            return;
        }
        prev=temp;
        temp=temp->next;
    }
    
    return;
}

void reverselist(node* &head){
    if(head==NULL || head->next==NULL){
        return;
    }
    node* prev=NULL;
    node* curr=head;
    node* nexxt=head->next;
    while(curr!=NULL){
        nexxt=curr->next;
        curr->next=prev;
        prev=curr;
        curr=nexxt;
    }
    head=prev;
    return;
}

node* reverselistreccur(node* &head){
    if(head->next==NULL){
        return head;
    }
    node* temp=head;
    head=head->next;
    node* temp1 = reverselistreccur(head);
    temp1->next=temp;
    temp->next=NULL;
}

void reverseknodes(node* &head, int n){
    if(head==NULL || head->next==NULL){
        return;
    }
    node* prev=NULL;
    node* curr=head;
    node* nexxt;
    int i=0;
    while(i<n && curr!=NULL ){
        nexxt=curr->next;
        curr->next=prev;
        prev=curr;
        curr=nexxt;
        i++; 
    }
    head=prev;

    while(prev->next!=NULL){
        prev=prev->next;
    }


    while(curr!=NULL){
        node* newprev=NULL;
        while(i<n && curr!=NULL){
            nexxt=curr->next;
            curr->next=newprev;
            newprev=curr;
            curr=nexxt;
            i++; 
        }
        i=0;
        prev->next=newprev;
        while(prev->next!=NULL){
            prev=prev->next;
        }
    }

    return;
}
// void reverseknodes(node* &head, int n)  It can be done using recursion and loop video no 80
void makecyle(node* &head , int pos){
    node* temp=head;
    node* startnode;
    int curr=0;
    while (temp->next!=NULL)
    {
        if(curr==pos){
            startnode=temp;
        }
        curr++;
        temp=temp->next;
    }
    temp->next=startnode;
    return;
}

bool detectcycle(node* &head ){
    node* fastptr=head;
    node* slowptr=head;
    while(fastptr!=NULL && fastptr->next!=NULL){
        slowptr=slowptr->next;
        fastptr=fastptr->next->next;
        if(slowptr==fastptr){
            return true;
        }
    }
    return false;
}
 
void removeCycle(node* head){
    node* hare=head ;
    node* tortoise=head ;
    do{
        hare=hare->next->next ;
        tortoise=tortoise->next ;
    }while(hare!=tortoise) ;
    if(hare==head){
        while(tortoise->next!=head)
        tortoise=tortoise->next ;
        tortoise->next=NULL ;
        return ;
    }
    hare=head ;
    while(hare->next!=tortoise->next){
        hare=hare->next ;
        tortoise=tortoise->next ;
    }
    tortoise->next=NULL ;
}
// Do insertion , deletion , display insert at tail , insert at head deletion at both ends  and making array with dll        
void insertAtheaddnode(dnode* &head,int val){
    dnode* n=new dnode(val);
    n->next=head;
    if (head!=NULL)
    {
        head->prev=n;   /*sice we cannot acces the prev of null pointer*/ 
    }
    head=n;
}
/*We cannot access the next or prev of the Null pointer*/
void insertAtTaildnode(dnode* &head,int val){
    dnode* n=new dnode(val);
    if(head==NULL){
        head=n;
        return;
    }
    dnode* temp=head;
    while (temp->next!=NULL)
    {
        temp=temp->next;
    }
    temp->next=n;
    n->prev=temp;
}

void displaydnode(dnode* head){
    dnode* temp=head;
    while(temp->next!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<temp->data<<" ";
    cout<<"\t";
    cout<<temp->data<<" ";
    temp=temp->prev;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->prev;
    }
    cout<<endl;
}

void reverprint(node* head){
    if (head==NULL)
    {
        return;
    }
    reverprint( head->next);
    cout<<head->data<<" ";
    return;
}


int main(){
    //*********************** Linked List*****************************/
    // node* head=NULL;
    // int n;
    // cout<<"Enter the size of the linkedlist : ";
    // cin>>n;
    // for (int i = 0; i < n; i++)
    // {
    //     int val;
    //     cin>>val;
    //     insertAtTail(head,val);
    // }
    
    // display(head);
    // reverprint( head);
    // cout<<search(head,7);
    
    // node* linkedarray=makearray();
    // cout<<detectcycle(linkedarray)<<endl;
    // makecyle(linkedarray,4);
    // cout<<detectcycle(linkedarray)<<endl;
    // removeCycle(linkedarray);
    // display(linkedarray);

    //***********************Double Linked List*****************************/

    // dnode* head=NULL;
    
    // for (int i = 0; i < 5; i++)
    // {
    //     insertAtTaildnode(head,i+1);
    // }
    
    // displaydnode(head);


    // for (int i = 10; i < 15; i++)
    // {
    //     insertAtTaildnode(head,i+1);
    // }
    // displaydnode(head);


    return 0;
}