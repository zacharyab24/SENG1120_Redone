// LinkedList.cpp
/*******************************/
// Author: Zachary Bower (c3374166)
// Course: SENG1120
// Program Description: LinkedList implementation


//Include statement
#include "LinkedList.h"

//Constructor
LinkedList::LinkedList() {
    head = NULL;
    tail = NULL;
    current = NULL;
}

//Destructor
LinkedList::~LinkedList() {
    deleteList();
}

//Pre conditions: Recieves a node to add to the tail of a doubly linked list
//Post conditions: Sets the node to the be the tail of the list
void LinkedList::addToTail(valueType obj) {
        Node* newNode = new Node(obj);
        if (tail==NULL) {            //Checks if the list is empty
            tail = newNode;
            tail->setNext(NULL);
            tail->setPrev(NULL);
            head = tail;
        }
        else {                        //Runs if the list is not empty
            tail->setNext(newNode);
            newNode->setPrev(tail);
            newNode->setNext(NULL);
            tail = newNode;
        }
}

//Pre conditions: Recieves a node to add to the head of a doubly linked list
//Post conditions: Sets the node to the be the head of the list
void LinkedList::addToHead(valueType obj) {
        Node* newNode = new Node(obj);
        if (tail==NULL) {               //Checks if the list is empty
            head = newNode;
            head->setNext(NULL);
            head->setPrev(NULL);
            tail = head;
        }
        else {                          //Runs if the list is not empty
            head->setPrev(newNode);
            newNode->setNext(head);
            newNode->setPrev(NULL);
            head = newNode;
        }
}

//Pre conditions: Recieves a string that belongs to the data of a node in a doubly linked list
//Post conditions: Removes the node that the string belongs to from the list
void LinkedList::remove(string target) {
    for (current=head; current!=NULL; current=current->getNext()) {         //Loops through the entire doubly linked list
        if (target == current->getData().get_licence()) {                   //Checks if the passed through string matches the data of the current node
            if (current==head) {                                            //Checks if the current node is the head of the list
                head = head->getNext();
                if (head!=NULL) {                                           //Checks that the list is not empty
                    head->setPrev(NULL);
                }
                else {                                                      //Runs if the list is empty
                    tail = NULL;
                    delete current;
                    return;
                }
            }
            else if (current == tail) {                                     //Checks if the current node is the tail of the list
                tail = tail->getPrev();
                tail->setNext(NULL);
            }
            else {                                                          //Runs if the node is not the head or tail of the list
                current->getNext()->setPrev(current->getPrev());
                current->getPrev()->setNext(current->getNext());
            }
            delete current;
            current = head;            
        }
    }
}

//Pre conditions: None
//Post conditions: Delets the entire list
void LinkedList::deleteList() {
    Node* current = this->getHead();
    while (head != NULL) {                                                  //Loops through the entire doubly linked list
        current = head;
        head = head->getNext();
        delete current;
    }
    tail = NULL;
}

//Pre conditions: Recieves a string that belongs to the data of a node in a doubly linked list
//Post conditions: Returns a double equal to the number of nodes that match the value of the string
double LinkedList::count(string count) {
    double answer = 0;
for (current=head; current!=NULL; current=current->getNext()) {              //Loops through the entire doubly linked list
        if (count==current->getData().get_type()) {                          //Checks if the passed string matches the data of the current node
            answer+=1;
        }
    }
        return answer;                                                       //Returns the total
}

//Pre conditions: none
//Post conditions: Returns a double for the total amount of income generated for the toll booth
double LinkedList::totalIncome() {
    double answer = 0;
    for (current=head; current!=NULL; current=current->getNext()) {           //Loops through the entire doubly linked list
     answer+=current->getData().get_charge();
    }
    return answer;                                                            //Returns the total
}

//Pre conditions: none
//Post conditions: Returns to the head of a doubly linked list
Node* LinkedList::getHead() {
    return head;
}

//Pre conditions: Recieves a reference to a double linked list
//Post conditions: Adds the data of the passed list to another list
void LinkedList::operator+=(LinkedList& list) {
        for (Node* current = list.getHead(); current!=NULL; current=current->getNext()) {       //Loops through the entire list
            this->addToTail(current->getData());
    }
}

//Pre conditions: Recieves a reference to a double linked list
//Post conditions: Removes the data of the passed list from another list
void LinkedList::operator-=(LinkedList& list) {
     for (Node* current = list.getHead(); current!=NULL; current=current->getNext()) {
         this->remove(current->getData().get_licence());
     }
}

// Overloaded output operator to print a doubly linked list
ostream& operator << (ostream& output, LinkedList& list) {
    if (list.getHead()==NULL) {                                                  //Checks if the current list is empty
        output << "List is empty.";                                         
    } 
    else {
        for (Node* current = list.getHead(); current!=NULL; current=current->getNext()) {        //Runs if the list is not empty
            output << "(" << current->getData().get_licence() << "," << current->getData().get_type() << ") ";
        }
    }
    return output;                                                        //Returns the overloaded output for a doubly linked list
}
 