#include<iostream>
using namespace std;
class node{
    public:
    node *next;
    int data;
    node(){
        data =0;
        next =NULL;
    }
    node(int val){
        this->data =val;
        next =NULL;
    }
};
class stack{
    private:
    node *top;
    public:
    stack(){
        top =NULL;
    }
    void push(int val){
        node *newNode = new node(val);
        if(top==NULL){
            top = newNode;
        }else{
             newNode->next = top;
            top=newNode;
        }

    }
    void pop(){
        node * temp = top;
        top=top->next;
        temp->next =NULL;
        delete temp; 
    }
    int top1(){
        int t =top->data;
        return t;
    }
    bool empty(){
        return top==NULL;
    }
    void print(){
        node *temp =top;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }

};
int main(){
    stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.print();
    s.pop();
    s.print();
    cout<<s.top1()<<endl;
    cout<<s.empty()<<endl;

}