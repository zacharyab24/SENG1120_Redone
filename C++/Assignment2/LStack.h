// LStack.h
/*******************************/
// Author: Zachary Bower (c3374166)
// Course: SENG1120
// Program Description: LStack header

//Macroguard
#ifndef LStack_H
#define LStack_H

//Include statement
#include "LinkedList.h"
using namespace std;

template <typename T>
class LStack {
    public:
        LStack(); //constructor
        ~LStack(); //destructor

        //accessors

        void push(T& entry);
        //Pre contitions: Recieves a reference of type T
        //Post contitions: Adds the reference to the top of the stack

        T pop();
        //Pre conditions: none
        //Post conditions: removes the top of the stack returning its value

        bool isEmpty();
        //Pre conditions: none
        //Post conditions: checks if the stack is empty
 
        T peek();
        //Pre conditions: none
        //Post conditions: returns the top element of the stack without removing it
 
        void remove(string remove);
        //Pre conditions: Recieves a string that belongs to the data of a node in a doubly linked list
        //Post conditions: Removes the node that the string belongs to from the list
 
        double count(string count);
        //Pre conditions: Recieves a string that belongs to the data of a node in a stack
        //Post conditions: Returns a double equal to the number of nodes that match the value of the string
 
        double totalIncome();
        //Pre conditions: none
        //Post conditions: Returns a double for the total amount of income generated for the toll booth
 
        //member operators

        void operator += (LStack& stack);
        //Pre conditions: Recieves a reference to a stack
        //Post conditions: Adds the data of the passed stack to another stack

        void operator -= (LStack& stack);
        //Pre conditions: Recieves a reference to a stack
        //Post conditions: Removes the data of the passed stack


    private:
        //Members
        LinkedList<T> data;

};

//Overload << operator to print a stack
template <typename T>
ostream& operator << (ostream& output, LStack<T>& stack);

//Include implementation
#include "LStack.hpp"

#endif