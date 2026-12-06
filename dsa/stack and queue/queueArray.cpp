#include<iostream>
using namespace std;
class queuerry{
    int *arr;
    int max;
    int front,rear;
    public:
    queuerry(){
        max =10;
        front = rear = -1;
        arr =new int[max];
    }
    queuerry(int max){
        this->max =max;
        arr = new int[max];
        front =rear =-1;
    }
    void enqueuerry(int value){
        if(rear ==max-1){
            cout<<"queuerry Full"<<endl;
            return ;
        }
        rear ++;
        arr[rear]=value;
        if(front == -1 ){
            front = 0;
        }
    }
    int dequeuerry(){
        int data =0;
        if(front == -1){
            cout<<"queuerry is empty"<<endl;
            return -1;
        }
        data =arr[front];
        if(front == rear){
            front = rear =-1;
        }else{
            front++;
        }
        return data;
    }
    bool isEmpty(){
        return front == -1;
    }
    bool isFull(){
        return rear == max -1;
    }
    void display(){
        if(front == -1){
            cout<<"queuerry is empty"<<endl;
            return;
        }
        for(int i =front;i<=rear;i++){
            cout<<arr[i]<<" "<<endl;
        }
    }
};
int main(){
    queuerry s;
    s.enqueuerry(10);
    s.dequeuerry();
    s.enqueuerry(30);
    s.enqueuerry(50);
    s.display();
    
    
}