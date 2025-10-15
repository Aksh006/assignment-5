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

    void insertAtBeginning(int val){
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
        cout << val << " inserted at the beginning." << endl;
    }

    void insertAtEnd(int val){
        Node* newNode = new Node(val);
        if(head == nullptr){
            head = newNode;
        }else{
            Node* temp = head;
            while(temp->next != nullptr)
                temp = temp->next;
            temp->next = newNode;
        }
        cout << val << " inserted at the end." << endl;
    }

    void insertAfter(int key, int val){
        Node* temp = head;
        while(temp != nullptr && temp->data != key)
            temp = temp->next;
        if(temp == nullptr){
            cout << key << " not found in the list." << endl;
            return;
        }
        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
        cout << val << " inserted after " << key << "." << endl;
    }

    void insertBefore(int key, int val){
        if(head == nullptr){
            cout << "List is empty." << endl;
            return;
        }
        if(head->data == key){
            insertAtBeginning(val);
            return;
        }
        Node* temp = head;
        while(temp->next != nullptr && temp->next->data != key)
            temp = temp->next;
        if(temp->next == nullptr){
            cout << key << " not found in the list." << endl;
            return;
        }
        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next = newNode;
        cout << val << " inserted before " << key << "." << endl;
    }

    void deleteFromBeginning(){
        if(head == nullptr){
            cout << "List is empty." << endl;
            return;
        }
        Node* temp = head;
        head = head->next;
        cout << temp->data << " deleted from beginning." << endl;
        delete temp;
    }

    void deleteFromEnd(){
        if(head == nullptr){
            cout << "List is empty." << endl;
            return;
        }
        if(head->next == nullptr){
            cout << head->data << " deleted from end." << endl;
            delete head;
            head = nullptr;
            return;
        }
        Node* temp = head;
        while(temp->next->next != nullptr)
            temp = temp->next;
        cout << temp->next->data << " deleted from end." << endl;
        delete temp->next;
        temp->next = nullptr;
    }

    void deleteNode(int key){
        if(head == nullptr){
            cout << "List is empty." << endl;
            return;
        }
        if(head->data == key){
            deleteFromBeginning();
            return;
        }
        Node* temp = head;
        while(temp->next != nullptr && temp->next->data != key)
            temp = temp->next;
        if(temp->next == nullptr){
            cout << key << " not found in the list." << endl;
            return;
        }
        Node* delNode = temp->next;
        temp->next = delNode->next;
        cout << delNode->data << " deleted from the list." << endl;
        delete delNode;
    }

    void searchNode(int key){
        Node* temp = head;
        int pos = 1;
        while(temp != nullptr){
            if(temp->data == key){
                cout << key << " found at position " << pos << " from head." << endl;
                return;
            }
            temp = temp->next;
            pos++;
        }
        cout << key << " not found in the list." << endl;
    }

    void displayList(){
        if(head == nullptr){
            cout << "List is empty." << endl;
            return;
        }
        Node* temp = head;
        cout << "List elements: ";
        while(temp != nullptr){
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main(){
    SinglyLinkedList list;
    int choice, val, key;

    do{
        cout << endl << "----- Singly Linked List Menu -----" << endl;
        cout << "1. Insert at Beginning" << endl;
        cout << "2. Insert at End" << endl;
        cout << "3. Insert After a Node" << endl;
        cout << "4. Insert Before a Node" << endl;
        cout << "5. Delete from Beginning" << endl;
        cout << "6. Delete from End" << endl;
        cout << "7. Delete a Specific Node" << endl;
        cout << "8. Search for a Node" << endl;
        cout << "9. Display List" << endl;
        cout << "10. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice){
        case 1:
            cout << "Enter value to insert: ";
            cin >> val;
            list.insertAtBeginning(val);
            break;
        case 2:
            cout << "Enter value to insert: ";
            cin >> val;
            list.insertAtEnd(val);
            break;
        case 3:
            cout << "Enter node value after which to insert: ";
            cin >> key;
            cout << "Enter value to insert: ";
            cin >> val;
            list.insertAfter(key, val);
            break;
        case 4:
            cout << "Enter node value before which to insert: ";
            cin >> key;
            cout << "Enter value to insert: ";
            cin >> val;
            list.insertBefore(key, val);
            break;
        case 5:
            list.deleteFromBeginning();
            break;
        case 6:
            list.deleteFromEnd();
            break;
        case 7:
            cout << "Enter value of node to delete: ";
            cin >> key;
            list.deleteNode(key);
            break;
        case 8:
            cout << "Enter value to search: ";
            cin >> key;
            list.searchNode(key);
            break;
        case 9:
            list.displayList();
            break;
        case 10:
            cout << "Exiting program..." << endl;
            break;
        default:
            cout << "Invalid choice! Try again." << endl;
        }
    }while(choice != 10);

    return 0;
}
