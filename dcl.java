public class dcl {
    static class Node {
        public int data;
        public Node next;
        public Node prv;

        public Node(int val) {
            this.data = val;
            this.next = null;
            this.prv = null;
        }
    }

    static class DoublyCircularLinkedList {
        private Node head;
        private Node tail;

        public DoublyCircularLinkedList() {
            head = null;
            tail = null;
        }

        public void insertAtHead(int val) {
            Node newNode = new Node(val);
            if (head == null) {
                head = tail = newNode;
                tail.next = head;
                head.prv = tail;
            } else {
                head.prv = newNode;
                newNode.next = head;
                head = newNode;
                head.prv = tail;
                tail.next = head;
            }
        }

        public void insertAtTail(int val) {
            Node newNode = new Node(val);
            if (head == null) {
                head = tail = newNode;
                tail.next = head;
                head.prv = tail;
            } else {
                newNode.prv = tail;
                tail.next = newNode;
                newNode.next = head;
                head.prv = newNode;
                tail = newNode;
            }
        }

        public void print() {
            if (head == null) {
                System.out.println("DCLL is empty");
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

        public void deleteAtHead() {
            if (head == null) {
                System.out.println("DCLL is empty");
                return;
            }
            if (head == tail) {
                head = tail = null;
            } else {
                Node temp = head;
                head = head.next;
                head.prv = tail;
                tail.next = head;
            }
        }

        public void deleteAtTail() {
            if (head == null) {
                System.out.println("DCLL is empty");
                return;
            }
            if (head == tail) {
                head = tail = null;
            } else {
                Node temp = tail;
                tail = tail.prv;
                tail.next = head;
                head.prv = tail;
            }
        }
    }

    public static void dcl(String[] args) {
        DoublyCircularLinkedList l = new DoublyCircularLinkedList();
        l.insertAtHead(2);
        l.insertAtHead(5);
        l.insertAtTail(4);
        l.deleteAtHead();
        l.deleteAtTail();
        l.print();
    }
}

