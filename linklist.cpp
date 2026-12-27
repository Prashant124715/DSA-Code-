
#include <iostream>
using namespace std;

// Node Class
class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

// Linked List Class
class List {
    Node* head;
    Node* tail;

public:
    List() {
        head = tail = NULL;
    }

    // Insert at Beginning
    void push_front(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        }
    }

    // Insert at End
    void push_back(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Delete from Beginning
    void pop_front() {
        if (head == NULL) return;

        Node* temp = head;
        head = head->next;

        delete temp;

        if (head == NULL)
            tail = NULL;
    }

    // Delete from End
    void pop_back() {
        if (head == NULL) return;

        if (head == tail) {
            delete head;
            head = tail = NULL;
            return;
        }

        Node* temp = head;

        while (temp->next != tail) {
            temp = temp->next;
        }

        delete tail;
        tail = temp;
        tail->next = NULL;
    }

    // Insert at Specific Position (0-based)
    void insert(int val, int pos) {
        if (pos < 0) return;

        if (pos == 0) {
            push_front(val);
            return;
        }

        Node* temp = head;

        for (int i = 0; i < pos - 1 && temp != NULL; i++) {
            temp = temp->next;
        }

        if (temp == NULL) return;

        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;

        if (temp == tail)
            tail = newNode;
    }

    // Display Linked List
    void printLinkedList() {
        Node* temp = head;

        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }

    // Search Element
    int search(int key) {
        Node* temp = head;
        int index = 0;

        while (temp != NULL) {
            if (temp->data == key)
                return index;

            temp = temp->next;
            index++;
        }

        return -1;
    }

    // Destructor: Free allocated memory
    ~List() {
        while (head != NULL) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
        tail = NULL;
    }
};

// Main Function
int main() {
    List ll;

    ll.push_front(30);
    ll.push_front(20);
    ll.push_front(10);

    ll.push_back(40);
    ll.push_back(50);

    cout << "Linked List: ";
    ll.printLinkedList();

    ll.insert(25, 2);
    cout << "After Insertion: ";
    ll.printLinkedList();

    ll.pop_front();
    cout << "After pop_front: ";
    ll.printLinkedList();

    ll.pop_back();
    cout << "After pop_back: ";
    ll.printLinkedList();

    cout << "Search 40: Index = " << ll.search(40) << endl;

    return 0;
}
