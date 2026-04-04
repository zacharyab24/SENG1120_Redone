// Node.h
/*******************************/
// Author: Zachary Bower (c3374166)
// Course: SENG1120
// Program Description: Node header

//Macroguard
#ifndef NODE_H
#define NODE_H

//Include statement
#include "EToll.h"
#include <string>
#include <iostream>

using namespace std;

template <typename T>
class Node {
    public:

        //constructors/destructor
        Node(const T& data);
        Node();
        ~Node();
        
        //Getters

        T getData() const;
        //Pre conditions: None
        //Post conditions: Returns data of the requested node

        Node* getNext();
        //Pre conditions: None
        //Post conditions: Returns pointer to the next node in the doubly linked list

        Node* getPrev();
        //Pre conditions: None
        //Post conditions: Returns pointer to the previous node in the doubly linked list


        //Setters

        void setData(const T& data);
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
        T data;
        Node* next;
        Node* prev;
        
    };

//Include implementation
#include "Node.hpp"

#endif