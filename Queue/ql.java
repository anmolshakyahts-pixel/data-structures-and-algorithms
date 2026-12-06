package Queue;


    class Node {
        int data;
        Node next;

        Node(int data) {
            this.data = data;
            this.next = null;
        }
    }

    class FlexibleQueue {
        Node front;
        Node rear;
        int size;

        FlexibleQueue() {
            front = rear = null;
            size = 0;
        }

        void enqueueLast(int value) {
            Node newNode = new Node(value);
            if (rear == null) {
                front = rear = newNode;
            } else {
                rear.next = newNode;
                rear = newNode;
            }
            size++;
        }

        void enqueueFirst(int value) {
            Node newNode = new Node(value);
            if (front == null) {
                front = rear = newNode;
            } else {
                newNode.next = front;
                front = newNode;
            }
            size++;
        }

        void enqueueAt(int position, int value) {
            if (position < 1 || position > size + 1) {
                System.out.println("Invalid position!");
                return;
            }

            if (position == 1) {
                enqueueFirst(value);
                return;
            }

            if (position == size + 1) {
                enqueueLast(value);
                return;
            }

            Node newNode = new Node(value);
            Node temp = front;
            for (int i = 1; i < position - 1; i++) {
                temp = temp.next;
            }

            newNode.next = temp.next;
            temp.next = newNode;
            size++;
        }

        int dequeue() {
            if (front == null) {
                System.out.println("Queue is empty");
                return -1;
            }
            int data = front.data;
            front = front.next;

            if (front == null) {
                rear = null;
            }
            size--;
            return data;
        }

        void display() {
            if (front == null) {
                System.out.println("Queue is empty");
                return;
            }
            Node temp = front;
            while (temp != null) {
                System.out.print(temp.data + " ");
                temp = temp.next;
            }
            System.out.println();
        }
    }

    public class ql{
        public static void main(String[] args) {
            FlexibleQueue q = new FlexibleQueue();

            q.enqueueLast(10);
            q.enqueueLast(30);
            q.enqueueFirst(5);
            q.enqueueAt(3, 20);

            q.display();
        }
    }

