#include <bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* next;
    Node(int val){
        data = val;
        next = nullptr;
    }
};

class SinglyLinkedList{
    Node* head;
public:
    SinglyLinkedList(){ head = nullptr; }

    void insertAtEnd(int val){
        Node* newNode = new Node(val);
        if(head == nullptr){
            head = newNode;
            return;
        }
        Node* temp = head;
        while(temp->next != nullptr)
            temp = temp->next;
        temp->next = newNode;
    }

    void reverseList(){
        Node* prev = nullptr;
        Node* current = head;
        Node* next = nullptr;
        while(current != nullptr){
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head = prev;
        cout << "Linked list reversed." << endl;
    }

    void displayList(){
        if(head == nullptr){
            cout << "List is empty." << endl;
            return;
        }
        Node* temp = head;
        cout << "Linked List: ";
        while(temp != nullptr){
            cout << temp->data;
            if(temp->next != nullptr)
                cout << "->";
            temp = temp->next;
        }
        cout << "->NULL" << endl;
    }
};

int main(){
    SinglyLinkedList list;
    int n, val;

    cout << "Enter number of nodes: ";
    cin >> n;
    cout << "Enter " << n << " elements: ";
    for(int i = 0; i < n; i++){
        cin >> val;
        list.insertAtEnd(val);
    }

    cout << "Original list: ";
    list.displayList();

    list.reverseList();

    cout << "Reversed list: ";
    list.displayList();

    return 0;
}
