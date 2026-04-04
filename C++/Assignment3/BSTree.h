//BSTree.h
/******************************/
//Author: Zachary Bower (c3374166)
//Course: SENG1120
//Program Description: This is the header of BSTree

//Macroguard
#ifndef BSTREE_H
#define BSTREE_H

//Include statements
#include "BTNode.h"
using namespace std;

template <typename T>
class BSTree {
    public:
        //Constructor/Destructor
        BSTree();
        ~BSTree();

        //Mutator functions

        //Precondition: recieves an item of type T
        //Postcondition: adds the item to the binary search tree
        void add(T item);

        //Precondition: recieves an item of type T
        //Postcondition: removes the item from the binary search tree
        void remove(T item);

        //Precondition: recives a pointer to a node
        //Postcondition: removes all decendent nodes in the binary search tree
        void removeNodes(BTNode<T>* node);

        //Query functions

        //Precondition: none
        //Postcondition: Returns a BTNode pointer to the root of the node
        BTNode<T>* getRoot();

        //Precondition: none
        //Postcondition: Returns a BTNode pointer to the left child of the node
        BTNode<T>* getLeftChild();

        //Precondition: none
        //Postcondition: Returns a BTNode pointer to the right child of the node
        BTNode<T>* getRightChild();
        
        //Precondition: none
        //Postcondition: returns the size of the binary search tree
        int getSize();

        //Precondition: recieves an ostream reference
        //PostconditionL returns an ostream reference
        ostream& print(ostream& out);

        //Implemention functions

        //Precondition: none
        //Post condition: Calculates the number of types of mech parts in stored in the binary search tree and returns this value
        int calculateParts();

        //Precondition: none
        //Post condition: Calculates the quantity of mech parts stored in the binary search tree and returns this value
        int calculateInventory();

        //Precondition: Recieves an integer
        //Post condition: Calculates the number of types of mech parts with quantity less than the recieved integer and returns this value
        int calculateLessThan(int answer);


    private:
        BTNode<T>* root; //root pointer
        BTNode<T>* leftChild; //leftChild pointer
        BTNode<T>* rightChild; //rightChild pointer
        int size; //Size of the binary search tree

        //Recursion helper functions

        //Preconditions: Recieves data of type T and a BTNode pointer
        //Postconditions: If there is an NULL child adds the data to the tree
        BTNode<T>* add(T data, BTNode<T>* node);

        //Preconditions: Recieves data of type T and a BTNode pointer
        //Postconditions: Removes the node from the binary search tree
        BTNode<T>* remove(T data, BTNode<T>* node);

        //Precondition: Recieves a BTNode pointer
        //Postcondition: Returns a pointer to the largest decendent of the recieved node
        BTNode<T>* findMax(BTNode<T>* node);

        //Precondition: Recieves a BTNode pointer
        //Postcondition: Returns a pointer to the smallest decendent of the recieved node					
    	BTNode<T>* findMin(BTNode<T>* node);

        //Precondition: Recieves a BTNode pointer
        //Postcondition: Returns an integer of the number of mech parts stored in the recieved node					
        int calculateParts(BTNode<T>* temp);

        //Precondition: Recieves a BTNode pointer
        //Postcondition: Returns an integer of the quantity of a mech part stored in the recieved node	
        int calculateInventory(BTNode<T>* temp);

        //Preconditions: Recieves a BTNode pointer and an integer
        //Postcondition: Returns an integer of the number of mech parts stored in the recieved node	less than the recieved integer
        int calculateLessThan(BTNode<T>* temp, int value);

        //Preconditions: Recieves an ostream reference and a BTNode pointer
        //Postcondition: Returns an ostream reference containing the data stored in the recieved node
        ostream& print(ostream& out, BTNode<T>* node);
};

//Overload of the << operator
template <typename T>
ostream& operator << (ostream& out, BSTree<T>& tree);

//Include implementation
#include "BSTree.hpp"

#endif