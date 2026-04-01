//#include <iostream>
//using namespace std;
//
//class Node {
//public:
//    int data;
//    Node* next;
//
//    Node(int value) {
//        data = value;
//        next = nullptr;
//    }
//};
//
//
//class LinkedList {
//private:
//    Node* head;
//
//public:
// 
//    LinkedList() {
//        head = nullptr;
//    }
//
//  
//    void insertAtBeginning(int value) {
//        Node* newNode = new Node(value);
//        newNode->next = head;
//        head = newNode;
//    }
//
//    void insertAtEnd(int value) {
//        Node* newNode = new Node(value);
//
//        if (head == nullptr) {
//            head = newNode;
//            return;
//        }
//
//        Node* temp = head;
//        while (temp->next != nullptr) {
//            temp = temp->next;
//        }
//
//        temp->next = newNode;
//    }
//
//    void deleteByValue(int value) {
//        if (head == nullptr) {
//            cout << "List is empty\n";
//            return;
//        }
//
//        if (head->data == value) {
//            Node* temp = head;
//            head = head->next;
//            delete temp;
//            return;
//        }
//
//        Node* temp = head;
//        Node* prev = nullptr;
//
//        while (temp != nullptr && temp->data != value) {
//            prev = temp;
//            temp = temp->next;
//        }
//
//        if (temp == nullptr) {
//            cout << "Value not found\n";
//            return;
//        }
//
//        prev->next = temp->next;
//        delete temp;
//    }
//
//    void display() {
//        Node* temp = head;
//
//        if (temp == nullptr) {
//            cout << "List is empty\n";
//            return;
//        }
//
//        while (temp != nullptr) {
//            cout << temp->data << " -> ";
//            temp = temp->next;
//        }
//
//        cout << "NULL\n";
//    }
//};
//
//int main() {
//    LinkedList list;
//
//    list.insertAtBeginning(10);
//    list.insertAtBeginning(5);
//    list.insertAtEnd(20);
//    list.insertAtEnd(30);
//
//    cout << "List: ";
//    list.display();
//
//    list.deleteByValue(20);
//
//    cout << "After Deletion: ";
//    list.display();
//
//    return 0;
//}