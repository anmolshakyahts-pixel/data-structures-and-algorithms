package Stack;
class Node<T>{
    public T data;
    public Node next;
    public Node(){
        data =null;
        next =null;
    }
    public Node(T data){
        this.data =data;
        next =null;
    }
}

public class GenricStack<T> {
    Node<T> top;
    int count;

    public GenricStack(){
        top =null;
        count =0;
    }
    boolean isEmpty(){
        if(top == null){
            return true;
        }else{
            return false;
        }
    }
void push(T value){
        Node<T> newNode =null;
        newNode =new Node<T>(value);
        if(newNode == null){
            System.out.println("Stack OverFlow");
        }else{
            if(top ==null){
                top = newNode;
            }else{
                newNode.next =top;
                top =newNode;
            }
            count ++;
        }
}
T pop() {
    T data = null;
    if (top == null) {
        System.out.println("underflow");
    } else {
        data = top.data;
        top = top.next;
        count--;
    }
return data;
}
T peek(){
        T data = null;
        if(top == null){
            System.out.println("underflow");
        }else{
            data = top.data;
        }
        return data;
}
void display(){
        Node temp =top;
        while(temp!=null){
            System.out.println(temp.data+ " ");
            temp = temp.next;
        }
}
public static void main(String[]args){
        GenricStack<Integer> s =new GenricStack<Integer>();
        s.push(10);
        s.push(50);
        s.display();
        s.pop();
        s.display();
        System.out.println(s.peek());
}
}
