package Stack;

public class Stack {
    int []arr;
    int max;
    int top;
    public Stack(){
        max =10;
        arr = new int [max];
        top = -1;
    }
    public Stack(int max){
        this.max =max;
        arr =new int[max];
        top = -1;
    }
    boolean isEmpty(){
        if(top == -1) {
            return true;
        }
            else{
                return false;
        }
    }
    boolean isFull(){
        if(top ==max -1){
            return true;
        }
        else {
            return false;
        }
    }
    void push(int value) {
        if (isFull()) {
            System.out.println("OverFlow");
        } else {
            arr[++top] = value;
            System.out.println("push:" + value);
        }
    }
    int pop(){
        if(isEmpty()){
            System.out.println("Stack underFlow");
            return top;
        }else{
            return arr[top --];
        }
    }
    int peek(){
        if(isEmpty()){
            System.out.println("Stack UnderFlow");
            return top;
        }else {
            return  arr[top];
        }
    }
    void display(){
        for(int i =0;i<=top;i++){
            System.out.println(arr[i]);
        }
    }
    public static void main(String[] args){
        Stack s =new Stack();
        s.push(10);
        s.push(20);
        s.display();
        s.pop();
        s.push(50);
        System.out.println("peek");
        System.out.println(s.peek());
    }
}
