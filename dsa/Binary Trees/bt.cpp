#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class node{
public:
int data;
node*left;
node* right;
node(int val){
    data =val;
    left =right =NULL;
}

};
static int idx = -1;
node * buildtree(vector<int>preorder){
    idx++;
    if(preorder[idx]==-1){
        return NULL;
    }
    node* root =new node(preorder[idx]);
    root->left =buildtree(preorder);
    root->right =buildtree(preorder);
    return root;
}
void preOrder(node* root){
    if(root == NULL){
        return;
    }
    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}
void inorder(node* root){
    if(root ==NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);

}
void postOder(node* root){
    if(root == NULL){
        return;
    }
    postOder(root->left);
    postOder(root->right);
    cout<<root->data<<" ";
}
void levelOrder(node * root){
    queue<node*>q;
    q.push(root);
    while(q.size()>0){
        node*curr = q.front();
        q.pop();
        cout<<curr->data<<" ";
        if(curr->left!=NULL){
            q.push(curr->left);
        }
        if(curr->right!=NULL){
            q.push(curr->right);
        }
    }
cout<<endl;
}
void levelOrderdiff(node * root){
    queue<node*>q;
    q.push(root);
    q.push(NULL);
    while(q.size()>0){
        node*curr = q.front();
        q.pop();
        if(curr ==NULL){
            if(!q.empty()){
                cout<<endl;
                q.push(NULL);
                continue;
            }else{
            break;
            }
        }
          cout<<curr->data<<" ";
        if(curr->left!=NULL){
            q.push(curr->left);
        }
        if(curr->right!=NULL){
            q.push(curr->right);
        }
        
    }
    
cout<<endl;
}
int main(){
    vector<int>preorder={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node * root =buildtree(preorder);
    cout<<root->data<<endl;
    preOrder(root);
    cout<<endl;
    inorder(root);
    cout<<endl;
    postOder(root);
    cout<<endl;
    levelOrder(root);
    levelOrderdiff(root);

}

