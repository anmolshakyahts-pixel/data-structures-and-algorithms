package Queue;

public class Queue {
    int arr[];
    int max;
    int front,rear;
    Queue(){
        max =10;
        front =rear = -1;
        arr =new int[max];
    }
    Queue(int max){
        this.max =max;
        arr =new int [max];
        front = rear =-1;
    }
    void enqueuerry(int value){
        if(rear ==max-1){
            System.out.println("queuerry Full");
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
            System.out.println("queuerry is empty");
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
    boolean isEmpty(){
        return front == -1;
    }
    boolean isFull(){
        return rear == max -1;
    }
    void display(){
        if(front == -1){
            System.out.println("queuerry is empty");
            return;
        }
        for(int i =front;i<=rear;i++){
            System.out.print(arr[i]+ " ");
        }
    }
    public static void main(String[]args){
        Queue q =new Queue();
        q.enqueuerry(10);
        q.enqueuerry(20);
        q.enqueuerry(30);
        q.dequeuerry();
        q.display();

    }
}
