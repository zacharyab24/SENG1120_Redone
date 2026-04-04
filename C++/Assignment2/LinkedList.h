// LinkedList.h
/*******************************/
// Author: Zachary Bower (c3374166)
// Course: SENG1120
// Program Description: LinkedList header

//Macroguard
#ifndef LinkedList_H
#define LinkedList_H

//Include statement
#include "Node.h"
using namespace std;

template <typename T>
class LinkedList {
    public:

        LinkedList(); //constructor
        ~LinkedList(); //destructor
        
        //accessors

        void addToTail(T obj);
        //Pre conditions: Recieves a node to add to the tail of a doubly linked list
        //Post conditions: Sets the node to the be the tail of the list

        void addToHead(T obj);
        //Pre conditions: Recieves a node to add to the head of a doubly linked list
        //Post conditions: Sets the node to the be the head of the list

        void remove(const string target);
        //Pre conditions: Recieves a string that belongs to the data of a node in a doubly linked list
        //Post conditions: Removes the node that the string belongs to from the list

        T removeHead();
        //Pre conditions: The LinkedList is not empty. Note it does not check if the list is empty and will error under said condition
        //Post conditions: Removes the first node of the list and returns a copy of it

        void moveToHead();
        //Pre conditions: None
        //Post conditions: Sets the current pointer to point to the head of the list

        void deleteList();
        //Pre conditions: None
        //Post conditions: Delets the entire list       

        double count(const string count);
        //Pre conditions: Recieves a string that belongs to the data of a node in a doubly linked list
        //Post conditions: Returns a double equal to the number of nodes that match the value of the string

        double totalIncome();
        //Pre conditions: none
        //Post conditions: Returns a double for the total amount of income generated for the toll booth

        int length();
        //Pre conditions: none
        //Post conditions: Returns a int representing the length of the linked list

        // member operators

        void operator += (LinkedList& list);
        //Pre conditions: Recieves a reference to a double linked list
        //Post conditions: Adds the data of the passed list to another list
        
        void operator -= (LinkedList& list);
        //Pre conditions: Recieves a reference to a double linked list
        //Post conditions: Removes the data of the passed list from another list
        
        //getters

        T getHead();
        //Pre conditions: none
        //Post conditions: returns the data of type T of the head node

        T getTail();
        //Pre conditions: none
        //Post conditions: returns the data of type T of the tail node

        T getCurrent();
        //Pre conditions: none
        //Post conditions: returns the data of type T of the current node

    private:
        //Members
        Node<T>* head;
        Node<T>* tail;
        Node<T>* current;
        
    };

//Overload << operator to print a doubly linked list
template <typename T>
ostream& operator << (ostream& output, LinkedList<T>& ll);

//Include implementation
#include "LinkedList.hpp"

#endif