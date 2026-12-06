#include<iostream>
using namespace std;
class node{
    public:
    node *left;
    node *right;
    int data;
    node(int val){
        this->data = val;
        left =right = NULL;
    }
};
static int idx = -1;
node* bt(int p[]){
    idx++;
    if(p[idx]==-1){
        return NULL ;
    }
    node * root = new  node(p[idx]);
    root->left=bt(p);
    root->right=bt(p);
    return root;
}
void preOder(node * root){
    if(root == NULL){
        return ;
    }
    cout<<root->data<<" ";
    preOder(root->left);
    preOder(root->right);

}
void inOder(node * root){
    if(root ==NULL){
        return;
    }
    inOder(root->left);
    cout<<root->data<<" ";
    inOder(root->right);
}
void postOder(node * root){
    if(root ==NULL){
        return;
    }
    postOder(root->left);
    postOder(root->right);
    cout<<root->data<<" ";
}
int main(){
    int arr[]={1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    node * root =bt(arr);
    cout<<root->data<<endl;
    preOder(root);
    cout<<endl;
    inOder(root);
    cout<<endl;
    postOder(root);
}