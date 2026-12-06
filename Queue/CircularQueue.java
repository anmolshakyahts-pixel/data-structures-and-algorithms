package Queue;

public class CircularQueue {
    int arr[];
    int max;
    int front,rear;
    CircularQueue(){
        max =10;
        front =rear = -1;
        arr =new int[max];
    }
    CircularQueue(int max){
        this.max =max;
        arr =new int [max];
        front = rear =-1;
    }
    void enQueue(int val){

        if((rear +1 )%max==front){
                System.out.println("Queue Full");
                return;
            }
        if(front == -1){
            front =0;
        }
        rear = (rear + 1) % max;
        arr[rear] = val;
        }
        int deQueue(){
        if(front ==-1){
            System.out.println("Queue is empty");
            return -1;
        }
        int data =arr[front];
        if(front ==rear){
            front =rear =-1;
        }else {
        front =(front+1)%max;}
       return data;
        }
    boolean isEmpty() {
        return front == -1;
    }
    boolean isFull() {
        return (rear + 1) % max == front;
    }
        void display(){
                if (front == -1) {
                    System.out.println("Queue is empty");
                    return;
                }

                System.out.print("Queue elements: ");
                int i = front;

                while (true) {
                    System.out.print(arr[i] + " ");

                    if (i == rear) {
                        break;
                    }
                    i = (i + 1) % max;
                }
                System.out.println();
            }
            public static void main(String[] args){
        CircularQueue o =new CircularQueue();
        o.enQueue(10);
        o.enQueue(30);
        o.display();
        o.deQueue();
                System.out.println(o.isEmpty());
                System.out.println(o.isFull());
            }

        }


