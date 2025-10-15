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

    void findMiddle(){
        if(head == nullptr){
            cout << "List is empty." << endl;
            return;
        }
        Node* slow = head;
        Node* fast = head;
        while(fast != nullptr && fast->next != nullptr){
            slow = slow->next;
            fast = fast->next->next;
        }
        cout << "Middle of the linked list: " << slow->data << endl;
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
        cout << endl;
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

    list.displayList();
    list.findMiddle();

    return 0;
}
