#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class tree{
    
    public:
    int data;
    tree* left;
    tree* right;


    tree(int val){
        data=val;
        right=left=NULL;
    }
};



tree* buildtree(vector<int> preorder, int &idx){
    idx++;
    if(preorder[idx]==-1){
        return NULL;
    }
    tree* root= new tree(preorder[idx]);
    root->left=buildtree( preorder,idx);
    root->right=buildtree( preorder,idx);
    return root;
}

void levelorder(tree* curr){
    queue <tree*> q;
    q.push(curr);
    q.push(NULL);
    while(q.size()>0){
        tree* a=q.front();
        q.pop();
        if(a==NULL){
            if (!q.empty())
            {
                cout<<endl;
                q.push(NULL);
                continue;
            }
            else{
                break;
            }
            
        }
        cout<<a->data<<" ";
        
        if(a->left!=NULL){
            q.push(a->left);
        }
        if(a->right!=NULL){
            q.push(a->right);
        }
    }

}


int main(){
    vector<int> preorder={1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    int idx=-1;
    tree* root=buildtree(preorder,idx);
    levelorder(root);
    // cout<<root->data<<endl;
    // cout<<root->left->data<<endl;
    // cout<<root->right->data<<endl;
    // cout<<root->right->left->data<<endl;
    // cout<<root->right->right->data<<endl;
    return 0;
}