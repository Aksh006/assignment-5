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

    int countOccurrences(int key){
        Node* temp = head;
        int count = 0;
        while(temp != nullptr){
            if(temp->data == key)
                count++;
            temp = temp->next;
        }
        return count;
    }

    void deleteAllOccurrences(int key){
        while(head != nullptr && head->data == key){
            Node* temp = head;
            head = head->next;
            delete temp;
        }
        Node* current = head;
        while(current != nullptr && current->next != nullptr){
            if(current->next->data == key){
                Node* temp = current->next;
                current->next = temp->next;
                delete temp;
            }else{
                current = current->next;
            }
        }
    }

    void displayList(){
        if(head == nullptr){
            cout << "List is empty." << endl;
            return;
        }
        Node* temp = head;
        cout << "Updated Linked List: ";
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
    int n, val, key;

    cout << "Enter number of nodes: ";
    cin >> n;
    cout << "Enter " << n << " elements: ";
    for(int i = 0; i < n; i++){
        cin >> val;
        list.insertAtEnd(val);
    }

    cout << "Enter key to count and delete: ";
    cin >> key;

    int count = list.countOccurrences(key);
    cout << "Count: " << count << endl;

    list.deleteAllOccurrences(key);
    list.displayList();

    return 0;
}