package Stack;

public class stackArray {
    int[] arr;
    int max;
    int top;

    public stackArray() {
        max = 10;
        arr = new int[max];
        top = -1;
    }

    public stackArray(int max) {
        this.max = max;
        arr = new int[max];
        top = -1;
    }

    boolean isEmpty() {
        return top == -1;
    }

    boolean isFull() {
        return top == max - 1;
    }

    void push(int val) {
        if (isFull()) {
            System.out.println("Stack is Full");
        } else {
            arr[++top] = val;
        }
    }

    int pop() {
        if (isEmpty()) {
            System.out.println("Empty");
            return -1;
        } else {
            return arr[top--];
        }
    }

    int Top() {
        if (isEmpty()) {
            System.out.println("empty");
            return -1;
        } else {
            return arr[top];
        }
    }
    void display(){
        for(int i =0;i<=top;i++){
            System.out.print(arr[i]+" ");
        }
    }
    public static void main(String []args){
        stackArray s =new stackArray();
        s.push(10);
        s.push(20);
        s.push(30);
        s.pop();
        s.display();
    }
}
