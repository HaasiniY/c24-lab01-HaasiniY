// intlist.cpp
// Implements class IntList
// Haasini Yakkala, 01/11/2026

#include "intlist.h"

#include <iostream>
using std::cout;

// copy constructor
IntList::IntList(const IntList& source) : head(nullptr), tail(nullptr) {
    //IMPLEMENT THIS
    Node* curr = source.head;
    while(curr){
        Node* n = new Node();
        n -> info = curr -> info;
        n -> next = nullptr;

        if(head == nullptr){
            head = n;
            tail = n;
        }
        else{
            tail -> next = n;
            tail = n;
        }
        curr = curr -> next;
    }
}

// destructor deletes all nodes
IntList::~IntList() {
    //implement this
    Node* curr = head;
    while(curr){
        Node* temp = curr->next;
        delete curr;
        curr = temp;
    }
    head = nullptr;
    tail = nullptr;
}


// return sum of values in list
int IntList::sum() const {
    if(head == nullptr){
        return 0;
    }
    int sum = 0;
    Node* curr = head;
    while(curr){
        sum += curr -> info;
        curr = curr -> next;
    }
    return sum;
}

// returns true if value is in the list; false if not
bool IntList::contains(int value) const {
    if(head == nullptr){
        return 0;
    }
    Node* curr = head;
    while(curr){
        if(curr -> info == value){
            return true;
        }
        curr = curr -> next;
    }
    return false; 
}

// returns maximum value in list, or 0 if empty list
int IntList::max() const {
    if(head == nullptr){
        return 0;
    }
    int max = head -> info;
    Node* curr = head -> next;
    while(curr){
        if(curr-> info > max){
            max = curr -> info;
        }
        curr = curr -> next;
    }
    return max;
     // REPLACE THIS NON-SOLUTION
}

// returns average (arithmetic mean) of all values, or
// 0 if list is empty
double IntList::average() const {
    if(head == nullptr){
        return 0.0;
    }
    double sum = head -> info;
    double count = 1.0;
    Node* curr = head -> next;
    while(curr){
        sum += curr -> info;
        count++;
        curr = curr -> next;
    }
    return sum/count; // REPLACE THIS NON-SOLUTION
}

// inserts value as new node at beginning of list
void IntList::push_front(int value) {
    Node* n = new Node();
    n->info = value;
    n->next = nullptr;

    if(head == nullptr){
        head = n;
    }
    else{
        n -> next = head;
        head = n;
    }
    // IMPLEMENT
}

// append value at end of list
void IntList::push_back(int value) {
    Node* n = new Node();
    n->info = value;
    n->next = nullptr;

    if(head == nullptr){
        head = n;
        tail = n;
    }
    else{
        tail -> next = n;
        tail = n;
    }
    // IMPLEMENT
}

// return count of values
int IntList::count() const {
   //IMPLEMENT THIS
   if(head == nullptr){
    return 0;
   }
   int count = 0;
   Node* curr = head;
   while(curr){
    count++;
    curr = curr -> next;
   }
   return count;
}


//Assignment operator should copy the list from the source
//to this list, deleting/replacing any existing nodes
IntList& IntList::operator=(const IntList& source){
    if(this == &source){
        return *this;
    }
    Node* curr = head;
    while(curr){
        Node* temp = curr -> next;
        delete curr;
        curr = temp;
    }
    head = nullptr;
    tail = nullptr;

    Node* current = source.head;
    while(current){
        push_back(current->info);
        current = current -> next;
    }

    return *this;
}

// constructor sets up empty list
IntList::IntList(){ 
    head = nullptr;
    tail = nullptr;
}


// DO NOT CHANGE ANYTHING BELOW (READ IT THOUGH)

// print values enclose in [], separated by spaces
void IntList::print() const {
    Node *n = head;
    cout << '[';
    while (n) {
        cout << n->info;
        if (n->next)
            cout << " ";
        n = n->next;
    }
    cout << ']';
}

