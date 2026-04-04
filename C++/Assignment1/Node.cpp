// LinkedList.cpp
/*******************************/
// Author: Zachary Bower (c3374166)
// Course: SENG1120
// Program Description: Node implementation

//Include statements
#include "Node.h"
#include <string>

//Constuctors/destructor
Node::Node() {
    next=NULL;
    prev=NULL;
}

Node::Node(const Node::valueType& data, Node* next, Node* prev) {
    this->data = data;
    this->next = next;
    this->prev = prev;
}

Node::~Node() {
    next=NULL;
    prev=NULL;
}

//Getters

//Pre conditions: None
//Post conditions: Returns data of the requested node
Node::valueType Node::getData() const {
    return data;
}

//Pre conditions: None
//Post conditions: Returns pointer to the next node in the doubly linked list
Node* Node::getNext() {
    return next;
}

//Pre conditions: None
//Post conditions: Returns pointer to the previous node in the doubly linked list
Node* Node::getPrev() {
    return prev;
}

//Setters

//Pre conditions: Recieves data of type valueType (EToll in this case) to be assigned to the node
//Post conditions: Assign the required data to the node
void Node::setData(const valueType& item) {
    this->data = data;
}

//Pre conditions: Recieves a pointer to a node in the doubly linked list
//Post conditions: Sets the pointer to the next node in the list
void Node::setNext(Node* next) {
    this->next = next;
}

//Pre conditions: Recieves a pointer to a node in the doubly linked list
//Post conditions: Sets the pointer to the previous node in the list
void Node::setPrev(Node* prev) {
    this->prev = prev;
}