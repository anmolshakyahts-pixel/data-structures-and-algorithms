public class cl {
    static class Node {
        public int data;
        public Node next;

        public Node(int val) {
            this.data = val;
            this.next = null;
        }
    }

    static class CircularLinkedList {
        private Node head;
        private Node tail;

        public CircularLinkedList() {
            head = null;
            tail = null;
        }

        public void insertAtHead(int val) {
            Node newNode = new Node(val);
            if (head == null) {
                head = tail = newNode;
                tail.next = head;
            } else {
                newNode.next = head;
                tail.next = newNode;
                head = newNode;
            }
        }

        public void insertAtTail(int val) {
            Node newNode = new Node(val);
            if (head == null) {
                head = tail = newNode;
                tail.next = head;
            } else {
                tail.next = newNode;
                tail = newNode;
                tail.next = head;
            }
        }

        public void deleteAtHead() {
            if (head == null) {
                System.out.println("CLL is empty");
                return;
            }
            if (head == tail) {
                head = tail = null;
            } else {
                Node temp = head;
                head = head.next;
                tail.next = head;
                temp.next = null;
            }
        }

        public void deleteAtTail() {
            if (head == null) {
                System.out.println("CLL is empty");
                return;
            }
            if (head == tail) {
                head = tail = null;
            } else {
                Node temp = head;
                while (temp.next != tail) {
                    temp = temp.next;
                }
                Node toDelete = tail;
                tail = temp;
                tail.next = head;
            }
        }

        public void print() {
            if (head == null) {
                System.out.println("CLL is empty");
                return;
            }
            System.out.print(head.data + " ");
            Node temp = head.next;
            while (temp != head) {
                System.out.print(temp.data + " ");
                temp = temp.next;
            }
            System.out.println();
        }
    }

    public static void main(String[] args) {
        CircularLinkedList cll = new CircularLinkedList();
        cll.insertAtHead(5);
        cll.insertAtHead(6);
        cll.insertAtHead(8);
        cll.insertAtTail(1);
        cll.insertAtTail(5);
        cll.deleteAtHead();
        cll.deleteAtTail();
        cll.print();
    }
}

