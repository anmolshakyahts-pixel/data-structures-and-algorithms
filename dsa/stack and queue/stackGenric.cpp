#include<iostream>
using namespace std;
template<typename T>
class node{
    public:
    node *next;
    T data;
    node(){
        data = NULL;
        next = NULL;
    }
    node(T data){
        this->data =data;
        next =NULL;
    }
};
template<typename T>
class stack{
    node<T> * top;
    public:
    stack(){
        top = NULL;
    }
    void push(T val){
        node<T> *newNode = new node<T>(val);
        if(top == NULL){
            top = newNode;
        }else{
            newNode->next=top;
            top=newNode;
        }
    }
    void pop(){
        if(top ==NULL){
            cout<<"Stack is empty"<<endl;
        }else{
            node<T> *temp =top;
            top=top->next;
            delete temp;
        }
    }
    T top1(){
        T temp =top->data;
        return temp;
    }
    bool empty(){
        return top==NULL;
    }
   
    void print(){
        node<T> *temp =top;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp =temp->next;
        }
        cout<<endl;
    }

};
int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.pop();
    s.print();
    cout<<s.empty()<<endl; 
    cout<<"Top: "<<s.top1()<<endl;

}