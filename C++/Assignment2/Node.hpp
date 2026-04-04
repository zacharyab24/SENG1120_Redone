// Node.hpp
/*******************************/
// Author: Zachary Bower (c3374166)
// Course: SENG1120
// Program Description: Node implementation

//Include Statement
#include <string>

//Constuctors/destructor
template <typename T>
Node<T>::Node(const T& data) {
    this->data = data;
    this->next = next;
    this->prev = prev;
}

template <typename T>
Node<T>::Node() {
    next=NULL;
    prev=NULL;
}

template <typename T>
Node<T>::~Node() {
    next=NULL;
    prev=NULL;
}

//Getters

//Pre conditions: None
//Post conditions: Returns data of the requested node
template <typename T>
T Node<T>::getData() const {
    return data;
}

//Pre conditions: None
//Post conditions: Returns pointer to the next node in the doubly linked list
template <typename T>
Node<T>* Node<T>::getNext() {
    return next;
}

//Pre conditions: None
//Post conditions: Returns pointer to the previous node in the doubly linked list
template <typename T>
Node<T>* Node<T>::getPrev() {
    return prev;
}

//Setters

//Pre conditions: Recieves data of type valueType (EToll in this case) to be assigned to the node
//Post conditions: Assign the required data to the node
template <typename T>
void Node<T>::setData(const T& item) {
    this->data = data;
}

//Pre conditions: Recieves a pointer to a node in the doubly linked list
//Post conditions: Sets the pointer to the next node in the list
template <typename T>
void Node<T>::setNext(Node* next) {
    this->next = next;
}

//Pre conditions: Recieves a pointer to a node in the doubly linked list
//Post conditions: Sets the pointer to the previous node in the list
template <typename T>
void Node<T>::setPrev(Node* prev) {
    this->prev = prev;
}