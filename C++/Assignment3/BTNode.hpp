//BTNode.hpp
/******************************/
//Author: Zachary Bower (c3374166)
//Course: SENG1120
//Program Description: This is the implementation of BTNode

//Constructor
template <typename T>
BTNode<T>::BTNode() {
    this->data = NULL;
    this->parent = NULL;
    this->leftChild = NULL;
    this->rightChild = NULL;
}

//Constructor
template <typename T>
BTNode<T>::BTNode(T data, BTNode* parent, BTNode* leftChild, BTNode* rightChild) {
    this->data = data;
    this->parent = parent;
    this->leftChild = leftChild;
    this->rightChild = rightChild;
}

//Destructor
template <typename T>
BTNode<T>::~BTNode() {
    parent = NULL;
    leftChild = NULL;
    rightChild = NULL;
}

// Mutator functions


//Precondition: Recieves data of type T
//Postcondition: Sets the data of the node to the passed through data
template <typename T>
void BTNode<T>::setData(const T data) {
    this->data = data;
}

//Precondition: Recieves a BTNode pointer
//Postcondition: Sets the parent pointer to the recieved BTNode pointer
template <typename T>
void BTNode<T>::setParent(BTNode* parent) {
    this->parent = parent;
}

//Precondition: Recieves a BTNode pointer
//Postcondition: Sets the leftChild pointer to the recieved BTNode pointer
template <typename T>
void BTNode<T>::setLeftChild(BTNode* leftChild) {
    this->leftChild = leftChild;
}

//Precondition: Recieves a BTNode pointer
//Postcondition: Sets the rightChild pointer to the recieved BTNode pointer
template <typename T>
void BTNode<T>::setRightChild(BTNode* rightChild) {
    this->rightChild = rightChild;
}

// Query functions


//Precondition: none
//Postcondition: Returns an object of type T stored in the node
template <typename T>
T BTNode<T>::getData() const {
    return data;
}

//Precondition: none
//Postcondition: Returns a pointer to the parent node
template <typename T>
BTNode<T>* BTNode<T>::getParent() {
    return parent;
}

//Precondition: none
//Postcondition: Returns a pointer to the leftChild node
template <typename T>
BTNode<T>* BTNode<T>::getLeftChild() {
    return leftChild;
}

//Precondition: none
//Postcondition: Returns a pointer to the rightChild node
template <typename T>
BTNode<T>* BTNode<T>::getRightChild() { 
    return rightChild;
}