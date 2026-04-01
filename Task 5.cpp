#include <iostream>
using namespace std;

// Node (Student)
class Node {
public:
    string name;
    int priority;
    Node* next;

    Node(string n, int p) {
        name = n;
        priority = p;
        next = nullptr;
    }
};

// Reservation List (per book)
class ReservationList {
private:
    Node* head;

public:
    ReservationList() {
        head = nullptr;
    }

    // 🔹 Insert with priority (sorted)
    void addStudent(string name, int priority) {
        Node* newNode = new Node(name, priority);

        // insert at beginning
        if (head == nullptr || priority > head->priority) {
            newNode->next = head;
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next != nullptr && temp->next->priority >= priority) {
            temp = temp->next;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }

    // 🔹 Remove student
    void removeStudent(string name) {
        if (head == nullptr) return;

        if (head->name == name) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        Node* temp = head;
        while (temp->next != nullptr && temp->next->name != name) {
            temp = temp->next;
        }

        if (temp->next != nullptr) {
            Node* del = temp->next;
            temp->next = del->next;
            delete del;
        }
    }

    // 🔹 Update priority
    void updatePriority(string name, int newPriority) {
        removeStudent(name);
        addStudent(name, newPriority);
    }

    // 🔹 Display list
    void display() {
        if (head == nullptr) {
            cout << "No reservations\n";
            return;
        }

        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->name << "(" << temp->priority << ") -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }

    // 🔹 Count students
    int count() {
        int c = 0;
        Node* temp = head;
        while (temp != nullptr) {
            c++;
            temp = temp->next;
        }
        return c;
    }

    // 🔹 Serve first student (book returned)
    void serveNext() {
        if (head == nullptr) return;

        Node* temp = head;
        cout << "Serving: " << temp->name << endl;
        head = head->next;
        delete temp;
    }
};

// Main
int main() {

    // Two books
    ReservationList book1;
    ReservationList book2;

    // Sample data
    book1.addStudent("Ali", 2);
    book1.addStudent("Sara", 3);
    book1.addStudent("Ahmed", 1);

    book2.addStudent("Zara", 1);
    book2.addStudent("Usman", 3);

    cout << "\nBook 1 Reservations:\n";
    book1.display();

    cout << "\nBook 2 Reservations:\n";
    book2.display();

    // Update priority
    book1.updatePriority("Ahmed", 3);

    cout << "\nAfter Priority Update (Book 1):\n";
    book1.display();

    // Remove student
    book1.removeStudent("Ali");

    cout << "\nAfter Removal (Book 1):\n";
    book1.display();

    // Count
    cout << "\nTotal students (Book 1): " << book1.count() << endl;

    // Serve next
    book1.serveNext();

    cout << "\nAfter Serving (Book 1):\n";
    book1.display();

    return 0;
}