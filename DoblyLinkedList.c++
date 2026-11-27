#include<iostream>
using namespace std;
class dnode{
    public:
    dnode *prv;
    dnode *next;
    int data;
    dnode(){
        prv = next = NULL;
        data = 0;
    }
    dnode(int data){
         prv = next = NULL;
         this->data=data;
    }
};
class DoblyLinkedList{
    private:
    dnode head;
    dnode last;
    static int count;
    public:
    DoblyLinkedList(){
        head = last =NULL;
        count = 0;
    }
    void create(int n){
        
    }

};