//BTNode.h
/******************************/
//Author: Zachary Bower (c3374166)
//Course: SENG1120
//Program Description: This is the header of BTNode

//Macroguard
#ifndef BTNode_H
#define BTNode_H

//Include statement
#include <iostream>
using namespace std;

template <typename T>
class BTNode {
    public:
        //Constructors/Destructor
        BTNode();
        BTNode(T, BTNode*, BTNode*, BTNode*); //data, parent, left child, right child
        ~BTNode();

        // Mutator functions

        //Precondition: Recieves data of type T
        //Postcondition: Sets the data of the node to the passed through data
        void setData(const T data);

        //Precondition: Recieves a BTNode pointer
        //Postcondition: Sets the parent pointer to the recieved BTNode pointer
        void setParent(BTNode* parent);

        //Precondition: Recieves a BTNode pointer
        //Postcondition: Sets the leftChild pointer to the recieved BTNode pointer
        void setLeftChild(BTNode* leftChild);

        //Precondition: Recieves a BTNode pointer
        //Postcondition: Sets the rightChild pointer to the recieved BTNode pointer
        void setRightChild(BTNode* rightChild);

        // Query functions

        //Precondition: none
        //Postcondition: Returns an object of type T stored in the node
        T getData() const;

        //Precondition: none
        //Postcondition: Returns a pointer to the parent node
        BTNode* getParent();

        //Precondition: none
        //Postcondition: Returns a pointer to the leftChild node
        BTNode* getLeftChild();

        //Precondition: none
        //Postcondition: Returns a pointer to the rightChild node
        BTNode* getRightChild();

    private:
        T data; //Data of the node
        BTNode* parent; //Parent pointer
        BTNode* leftChild; //leftChild pointer
        BTNode* rightChild; //rightChild pointer
};

//Include implementation
#include "BTNode.hpp"

#endif