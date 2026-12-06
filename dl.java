public class dl  {
    static class Node {
        public int data;
        public Node next;
        public Node prev;

        public Node(int val) {
            data = val;
            next = prev = null;
        }
    }

    static class DoblyList {
        private Node head;
        private Node tail;

        public DoblyList() {
            head = tail = null;
        }

        public void push_front(int val) {
            Node newNode = new Node(val);
            if (head == null) {
                head = tail = newNode;
            } else {
                newNode.next = head;
                head.prev = newNode;
                head = newNode;
            }
        }

        public void push_back(int val) {
            Node newNode = new Node(val);
            if (head == null) {
                head = tail = newNode;
            } else {
                newNode.prev = tail;
                tail.next = newNode;
                tail = newNode;
            }
        }

        public void pop_front() {
            if (head == null) {
                System.out.println("DL is empty");
                return;
            }
            Node temp = head;
            head = head.next;
            if (head != null) {
                head.prev = null;
            } else {
                tail = null;
            }
            temp.next = null;
        }

        public void pop_back() {
            if (head == null) {
                System.out.println("DL is empty");
                return;
            }
            Node temp = tail;
            tail = tail.prev;
            if (tail != null) {
                tail.next = null;
            } else {
                head = null;
            }
            temp.prev = null;
        }

        public void print() {
            Node temp = head;
            while (temp != null) {
                System.out.print(temp.data + " ");
                temp = temp.next;
            }
            System.out.println();
        }
    }

    public static void dl(String[] args) {
        DoblyList dl = new DoblyList();
        dl.push_front(5);
        dl.push_front(6);
        dl.push_front(7);
        dl.push_back(4);
        dl.push_back(8);
        dl.pop_front();
        dl.pop_back();
        dl.print();
    }
}
