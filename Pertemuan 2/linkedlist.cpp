#include <iostream>
using namespace std;

struct node {
    int value;
    node* next;
};

node* head = NULL;
node* tail = NULL;

void insertFirst(int n) {
    node* newnode = new node;
    newnode->value = n;
    newnode->next = head;
    head = newnode;

    if (tail == NULL) {
        tail = newnode;
    }
}

void insertLast(int n) {
    node* newnode = new node;
    newnode->value = n;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        tail = newnode;
    } else {
        tail->next = newnode;
        tail = newnode;
    }
}

void insertAfter(int n, int check) {
    node* current = head;

    while (current != NULL && current->value != check) {
        current = current->next;
    }

    if (current == NULL) {
        cout << "Node dengan nilai " << check << " tidak ditemukan!" << endl;
        return;
    }

    node* newnode = new node;
    newnode->value = n;
    newnode->next = current->next;
    current->next = newnode;

    if (current == tail) {
        tail = newnode;
    }
}

void deleteFirst() {
    if (head == NULL) {
        cout << "List kosong!" << endl;
        return;
    }

    node* temp = head;
    head = head->next;

    if (head == NULL) {
        tail = NULL;
    }

    delete temp;
}

void deleteLast() {
    if (head == NULL) {
        cout << "List kosong!" << endl;
        return;
    }

    if (head == tail) {
        delete head;
        head = NULL;
        tail = NULL;
        return;
    }

    node* current = head;
    while (current->next != tail) {
        current = current->next;
    }

    delete tail;
    tail = current;
    tail->next = NULL;
}

void deleteMiddle(int check) {
    if (head == NULL) {
        cout << "List kosong!" << endl;
        return;
    }

    if (head->value == check) {
        deleteFirst();
        return;
    }

    node* current = head;
    while (current->next != NULL && current->next->value != check) {
        current = current->next;
    }

    if (current->next == NULL) {
        cout << "Node dengan nilai " << check << " tidak ditemukan!" << endl;
        return;
    }

    node* temp = current->next;
    current->next = temp->next;

    if (temp == tail) {
        tail = current;
    }

    delete temp;
}

void display() {
    if (head == NULL) {
        cout << "Isi linked list: NULL" << endl;
        return;
    }

    node* temp = head;
    cout << "Isi linked list: ";

    while (temp != NULL) {
        cout << temp->value << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

int main() {
    insertFirst(10);
    display();

    insertFirst(5);
    display();

    insertLast(20);
    display();

    insertAfter(30, 10);
    display();

    deleteFirst();
    display();

    deleteLast();
    display();

    deleteMiddle(30);
    display();

    return 0;
}
