// Node.h
/*******************************/
// Author: Zachary Bower (c3374166)
// Course: SENG1120
// Program Description: This is the Node header

//Macroguard
#ifndef NODE_H
#define NODE_H

//Include statement
#include "EToll.h"
using namespace std;

class Node {
    public:
        //create typedef
        typedef EToll valueType;

        //constructors/destructor
        Node();
        Node(const valueType& data, Node* next = NULL, Node* prev = NULL);
        ~Node();
        
        //Getters
        
        valueType getData() const;
        //Pre conditions: None
        //Post conditions: Returns data of the requested node

        Node* getNext();
        //Pre conditions: None
        //Post conditions: Returns pointer to the next node in the doubly linked list

        Node* getPrev();
        //Pre conditions: None
        //Post conditions: Returns pointer to the previous node in the doubly linked list


        //Setters
        void setData(const valueType& data);
        //Pre conditions: Recieves data of type valueType (EToll in this case) to be assigned to the node
        //Post conditions: Assign the required data to the node

        void setNext(Node* next);
        //Pre conditions: Recieves a pointer to a node in the doubly linked list
        //Post conditions: Sets the pointer to the next node in the list

        void setPrev(Node* prev);
        //Pre conditions: Recieves a pointer to a node in the doubly linked list
        //Post conditions: Sets the pointer to the previous node in the list

    private:
        //members
        valueType data;
        Node *next;
        Node *prev;
        
    };

#endif