package Queue;

class node {
    node next;
    int data;

    node() {
        next = null;
        data = 0;
    }

    node(int data) {
        next = null;
        this.data = data;
    }
}

class queueLinklist {
    node front;
    node rear;

    queueLinklist() {
        front = rear = null;
    }

    void enqueuerry(int value) {
        node newNode = new node(value);
        if (rear == null) {
            front = rear = newNode;
        } else {
            rear.next = newNode;
            rear = newNode;
        }
    }


    int dequeuerry() {
        int data = 0;
        if (front == null) {
            System.out.println("Empty");
            return -1;
        }
        node temp = front;
        front = front.next;
        data = temp.data;

        if (front == null) {
            rear = null;
        }

        return data;
    }

    boolean isEmpty() {
        return front == null;
    }

    void display() {
        if (front == null) {
            System.out.println("queuerry is empty");
            return;
        }
        node temp = front;
        while (temp != null) {
            System.out.print(temp.data + " ");
            temp = temp.next;
        }
        System.out.println();
    }
}

public class QueueLink {
    public static void main(String[] args) {
        queueLinklist q = new queueLinklist();
        q.enqueuerry(10);
        q.enqueuerry(20);
        q.enqueuerry(30);
        q.dequeuerry();
        q.display();
    }
}