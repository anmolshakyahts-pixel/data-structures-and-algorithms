public class str  {
    static class Node {
        public int data;
        public Node next;

        public Node(int val) {
            data = val;
            next = null;
        }
    }

    static class SortedLinkedList {
        private Node head;

        public SortedLinkedList() {
            head = null;
        }

        public void sortedInsert(int val) {
            Node newNode = new Node(val);

            if (head == null || head.data >= val) {
                newNode.next = head;
                head = newNode;
                return;
            }

            Node current = head;
            while (current.next != null && current.next.data < val) {
                current = current.next;
            }

            newNode.next = current.next;
            current.next = newNode;
        }

        public void display() {
            Node temp = head;
            while (temp != null) {
                System.out.print(temp.data + " -> ");
                temp = temp.next;
            }
            System.out.println("NULL");
        }
    }

    public static void str(String[] args) {
        SortedLinkedList list = new SortedLinkedList();

        System.out.println("Inserting elements out of order:");

        list.sortedInsert(30);
        System.out.print("After inserting 30: ");
        list.display();

        list.sortedInsert(10);
        System.out.print("After inserting 10: ");
        list.display();

        list.sortedInsert(20);
        System.out.print("After inserting 20: ");
        list.display();

        list.sortedInsert(5);
        System.out.print("After inserting 5:  ");
        list.display();

        list.sortedInsert(25);
        System.out.print("After inserting 25: ");
        list.display();
    }
}
