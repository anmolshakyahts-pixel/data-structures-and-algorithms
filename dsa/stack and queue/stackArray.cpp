#include<iostream>
using namespace std;
class stackArray{
    int *arr;
    int max;
    int top;
  
    public:
    stackArray(){
        max =10;
        top =-1;
        arr = new int[max];
    }
    stackArray( int max){
        this->max =max;
        top =-1;
    arr =new int[max];
    }
    bool isEmpty(){
        if(top==-1){
            return true;
        }else{
            return false;
        }
    }
    bool isFull(){
        if(top ==max-1){
            return true;
        }else{
            return false;
        }
    }
    void push(int val){
        if(isFull()){
            cout<<"It is full"<<endl;
            return;
        }
            arr[++top]=val;
    }
    int pop(){
        int data = 0;
        if(isEmpty()){
            cout<<"Stack is Empty"<<endl;
            return -1;
        }else{
            data =arr[top];
           
             arr[top--];
             return top;
        }
    }
    int Top(){
        if(isEmpty()){
            cout<<"Top"<<endl;
            return -1;
        }else{
            return arr[top];
        }
    }
    void print(){
        for(int i =0;i<=top;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    stackArray s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.pop();
  
    s.print();
}