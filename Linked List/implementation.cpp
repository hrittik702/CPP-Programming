#include <cstddef>
#include <iostream>
using namespace std;

class Node {
public:
  int data;   // data
  Node *next; // pointer

  Node(int val) {
    data = val;
    next = NULL;
  }
};

class List {
  Node *head;
  Node *tail;

public:
  List() {
    head = NULL;
    tail = NULL;
  }
  // Push Front
  void push_front(int val) {
    Node *newNode = new Node(val); // dynamic memory allocation
    // Node* newNode(val) = Static
    if (head == NULL) {
      head = tail = newNode;
      cout << "head is connected to first Node through push Front" << endl;
    } else {
      newNode->next = head;
      head = newNode;
      cout << "new node inserted at First place" << endl;
    }
  }
  // Push Back
  void push_back(int val) {
    Node *newNode = new Node(val);
    if (head == NULL) {
      head = tail = newNode;
      cout << "head is connected to first Node through push back" << endl;

    } else {
      tail->next = newNode;
      tail = newNode;
      cout << "new node inserted at Last place" << endl;
    }
  }
  // Print linked List
  void printLL() {
    Node *temp = head;
    while (temp != NULL) {
      cout << temp->data << " -> ";
      temp = temp->next;
    }
    cout << "NULL" << endl;
  }
};
int main() {
  List ll;
  ll.push_front(2);
  ll.push_front(4);
  ll.push_front(5);
  ll.push_back(3);
  ll.printLL();
  return 0;
}
