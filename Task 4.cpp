#include <iostream>
using namespace std;

class Node {
public:
    int id;
    string name;
    Node* next;

    Node(int pid, string pname) {
        id = pid;
        name = pname;
        next = nullptr;
    }
};

class PatientQueue {
private:
    Node* head;

public:
    PatientQueue() {
        head = nullptr;
    }

    void addPatient(int id, string name) {
        Node* newNode = new Node(id, name);

        if (head == nullptr) {
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    void removePatient(int id) {
        if (head == nullptr) {
            cout << "No patients in queue\n";
            return;
        }

        if (head->id == id) {
            Node* temp = head;
            head = head->next;
            delete temp;
            cout << "Patient removed\n";
            return;
        }

        Node* temp = head;
        Node* prev = nullptr;

        while (temp != nullptr && temp->id != id) {
            prev = temp;
            temp = temp->next;
        }

        if (temp == nullptr) {
            cout << "Patient not found\n";
            return;
        }

        prev->next = temp->next;
        delete temp;
        cout << "Patient removed\n";
    }

    void display() {
        if (head == nullptr) {
            cout << "Queue is empty\n";
            return;
        }

        Node* temp = head;
        cout << "\nPatient Queue:\n";

        while (temp != nullptr) {
            cout << temp->id << " - " << temp->name << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }

    void countPatients() {
        int count = 0;
        Node* temp = head;

        while (temp != nullptr) {
            count++;
            temp = temp->next;
        }

        cout << "Total patients: " << count << endl;
    }
};

int main() {
    PatientQueue q;

   
    q.addPatient(1, "Ali");
    q.addPatient(2, "Sara");
    q.addPatient(3, "Ahmed");

    q.display();
    q.countPatients();

  
    q.removePatient(2);

    q.display();
    q.countPatients();

    return 0;
}