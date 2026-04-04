// LinkedList.h
/*******************************/
// Author: Zachary Bower (c3374166)
// Course: SENG1120
// Program Description: This in the LinkedList header

//Macroguard
#ifndef LinkedList_H
#define LinkedList_H

//Include statements
#include "Node.h"
#include <string>
#include <iostream>
using namespace std;

class LinkedList {
    public:
        typedef Node::valueType valueType; //Typedef statement

        LinkedList(); //constructor
        ~LinkedList(); //destructor
        
        //accessors

        void addToTail(valueType obj);
        //Pre conditions: Recieves a node to add to the tail of a doubly linked list
        //Post conditions: Sets the node to the be the tail of the list

        void addToHead(valueType obj);
        //Pre conditions: Recieves a node to add to the head of a doubly linked list
        //Post conditions: Sets the node to the be the head of the list

        void remove(const string target);
        //Pre conditions: Recieves a string that belongs to the data of a node in a doubly linked list
        //Post conditions: Removes the node that the string belongs to from the list

        void deleteList();
        //Pre conditions: None
        //Post conditions: Delets the entire list       

        double count(const string count);
        //Pre conditions: Recieves a string that belongs to the data of a node in a doubly linked list
        //Post conditions: Returns a double equal to the number of nodes that match the value of the string

        double totalIncome();
        //Pre conditions: none
        //Post conditions: Returns a double for the total amount of income generated for the toll booth

        Node* getHead();
        //Pre conditions: none
        //Post conditions: Returns to the head of a doubly linked list

        // Member Operators
        void operator += (LinkedList& list);
        //Pre conditions: Recieves a reference to a double linked list
        //Post conditions: Adds the data of the passed list to another list
        
        void operator -= (LinkedList& list);
        //Pre conditions: Recieves a reference to a double linked list
        //Post conditions: Removes the data of the passed list from another list
    
    private:
        //Members
        Node *head;
        Node *tail;
        Node *current;
        
    };

//Overload << operator to print a doubly linked list
ostream& operator << (ostream& output, LinkedList& list);

#endif