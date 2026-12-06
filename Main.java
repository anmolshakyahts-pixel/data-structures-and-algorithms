public class Main {
    static class Node {
        public int data;
        public Node next;

        public Node() {
            data = 0;
            next = null;
        }

        public Node(int data) {
            this.data = data;
            this.next = null;
        }
    }

    static class LinkedList {
        private Node head;
        private int count;

        public LinkedList() {
            head = null;
            count = 0;
        }

        public void create(int n) {
            java.util.Scanner scanner = new java.util.Scanner(System.in);
            for (int i = 0; i < n; i++) {
                System.out.println("Enter the value:");
                int value = scanner.nextInt();
                Node nd = new Node(value);
                if (head == null) {
                    head = nd;
                } else {
                    Node t = head;
                    while (t.next != null) {
                        t = t.next;
                    }
                    t.next = nd;
                }
                count++;
            }
        }

        public int size() {
            return count;
        }

        public void addLast(int value) {
            Node nd = new Node(value);
            if (head == null) {
                head = nd;
            } else {
                Node t = head;
                while (t.next != null) {
                    t = t.next;
                }
                t.next = nd;
            }
            count++;
        }

        public void display() {
            if (head == null) {
                System.out.println("Empty");
            } else {
                Node t = head;
                while (t != null) {
                    System.out.print(t.data + " ");
                    t = t.next;
                }
                System.out.println();
            }
        }

        public void addBeg(int value) {
            Node nd = new Node(value);
            if (head == null) {
                head = nd;
                count++;
            } else {
                nd.next = head;
                head = nd;
                count++;
            }
        }

        public void addBT(int value, int pos) {
            if (pos > count || count < 2) {
                System.out.println("Invalid Postion");
            } else {
                Node nd = new Node(value);
                Node t = head;
                for (int i = 1; i < pos; i++) {
                    t = t.next;
                }
                nd.next = t.next;
                t.next = nd;
                count++;
            }
        }

        public void search(int value) {
            if (head == null) {
                System.out.println("List is empty");
            } else {
                boolean f = false;
                Node t = head;
                while (t != null) {
                    if (t.data == value) {
                        System.out.println("Found");
                        f = true;
                        break;
                    }
                    t = t.next;
                }
                if (!f) {
                    System.out.println("Not Found");
                }
            }
        }

        public void removeFirt() {
            if (head == null) {
                System.out.println("Do Not exit");
            } else {
                head = head.next;
                count--;
            }
        }

        public void removeLast() {
            if (head == null) {
                System.out.println("EMPTY");
            } else {
                if (head.next == null) {
                    head = null;
                    count--;
                } else {
                    Node t = head;
                    Node r = null;
                    while (t.next != null) {
                        r = t;
                        t = t.next;
                    }
                    r.next = null;
                    count--;
                }
            }
        }

        public void removeBW(int pos) {
            if (pos > count || count < 2) {
                System.out.println("Invalid Postion");
            } else {
                Node t = head;
                Node r = null;
                for (int i = 1; i < pos; i++) {
                    r = t;
                    t = t.next;
                }
                r.next = t.next;
                count--;
            }
        }

        public void removeByvalue(int value) {
            if (head == null) {
                System.out.println("Value Not Found");
                return;
            }

            Node t = head;
            Node r = null;
            boolean found = false;
            while (t != null) {
                if (t.data == value) {
                    if (t == head) {
                        head = head.next;
                    } else {
                        r.next = t.next;
                    }
                    count--;
                    found = true;
                    break;
                } else {
                    r = t;
                    t = t.next;
                }
            }

            if (!found) {
                System.out.println("Value Not Found");
            }
        }

        public void reverse() {
            Node curr = null;
            Node prev = null;
            Node t = head;
            while (t != null) {
                prev = curr;
                curr = t;
                t = t.next;
                curr.next = prev;
                head = curr;
            }
        }
    }

    public static void main(String[] args) {
        LinkedList l = new LinkedList();
        l.create(5);
        System.out.print(l.size());
        l.addLast(7);
        System.out.println();
        System.out.print(l.size());
        System.out.println();
        l.display();
        System.out.println();
        l.addBeg(6);
        System.out.println();
        l.display();
        System.out.println();
        l.addBT(4, 3);
        System.out.println();
        l.display();
        System.out.println();
        l.search(5);
        System.out.println();
        l.removeFirt();
        System.out.println();
        l.display();
        System.out.println();
        l.removeLast();
        System.out.println();
        l.display();
        System.out.println();
        l.removeBW(2);
        System.out.println();
        l.display();
        System.out.println();
        l.removeByvalue(8);
        System.out.println();
        l.display();
        System.out.println();
        l.reverse();
        System.out.println();
        l.display();
        System.out.println();
        l.size();
    }
}
