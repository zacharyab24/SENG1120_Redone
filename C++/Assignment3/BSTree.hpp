//BSTree.hpp
/******************************/
//Author: Zachary Bower (c3374166)
//Course: SENG1120
//Program Description: This is the implementation of BSTree

//Constructor
template <typename T>
BSTree<T>::BSTree() {
    root = NULL;
    size = 0;
}

//Destructor
template <typename T>
BSTree<T>::~BSTree() {
    removeNodes(root);
}

//Mutator functions


//Precondition: recieves an item of type T
//Postcondition: adds the item to the binary search tree
template <typename T>
void BSTree<T>::add(T item) {
    if (root == NULL) {
        root = new BTNode<T>(item, NULL, NULL, NULL);
        size++;
    }
    else {
        add(item, root); //Call recursion function
    }
    return;
}

//Preconditions: Recieves data of type T and a BTNode pointer
//Postconditions: If there is an NULL child adds the data to the tree
template <typename T>
BTNode<T>* BSTree<T>::add(T item, BTNode<T>* node) {
    if (item < node->getData()) {
        if (node->getLeftChild()) {
            node->setLeftChild(add(item, node->getLeftChild())); //call recursion function
        }
        else {
            node->setLeftChild(new BTNode<T>(item, node, NULL, NULL)); //add node
            size++;
        }
    }

    if (item > node->getData()) {
        if (node->getRightChild()) {
            node->setRightChild(add(item, node->getRightChild())); //call recursion function
        }
        else {
            node->setRightChild(new BTNode<T>(item, node, NULL, NULL)); //add node
            size++;
        }
    }

    return node;
}

//Precondition: recieves an item of type T
//Postcondition: removes the item from the binary search tree
template <typename T>
void BSTree<T>::remove(T item) {
    BTNode<T>* rootNode = root;
    root = remove(item, rootNode); //call recursion function
}

//Preconditions: Recieves data of type T and a BTNode pointer
//Postconditions: Removes the node from the binary search tree
template <typename T>
BTNode<T>* BSTree<T>::remove(T item, BTNode<T>* node) {
    BTNode<T>* temp;
    if (node == NULL) {
        return NULL;
    }

    //Working on left
    if (item < node->getData()) {
		node->setLeftChild(remove(item, node->getLeftChild()));

		if (node->getLeftChild()) {
			node->getLeftChild()->setParent(node);
		}
	} 

    //Working on right
	else if (item > node->getData()) {
		node->setRightChild(remove(item, node->getRightChild()));

		if (node->getRightChild())  {
			node->getRightChild()->setParent(node);
		}
	}

	else {
		// for 2 child
		if (node->getLeftChild() && node->getRightChild()) {
			temp = findMin(node->getRightChild());
			node->setData(temp->getData());
			node->setRightChild(remove(node->getData(), node->getRightChild()));
		} 
		else {
			temp = node;
			//Check left
			if (node->getLeftChild() == NULL) {
				node = node->getRightChild();
			} 
            //Check right
            else if (node->getRightChild() == NULL) {
				node = node->getLeftChild();
			}
			delete temp;
            size--;
		}
	}
	return node;
}

//Precondition: recives a pointer to a node
//Postcondition: removes all decendent nodes in the binary search tree
template <typename T>
void BSTree<T>::removeNodes(BTNode<T>* node) {
    if (node == NULL) {
        return;
    }
    removeNodes(node->getLeftChild()); //call recursion function
    removeNodes(node->getRightChild()); //call recursion function

    delete node;
    size--;
}

//Query functions


//Precondition: none
//Postcondition: Returns a BTNode pointer to the root of the node
template <typename T>
BTNode<T>* BSTree<T>::getRoot() {
    return root;
}

//Precondition: none
//Postcondition: Returns a BTNode pointer to the left child of the node
template <typename T>
BTNode<T>* BSTree<T>::getLeftChild() {
    return leftChild;
}

//Precondition: none
//Postcondition: Returns a BTNode pointer to the right child of the node
template <typename T>
BTNode<T>* BSTree<T>::getRightChild() {
    return rightChild;
}

//Precondition: none
//Postcondition: returns the size of the binary search tree
template <typename T>
int BSTree<T>::getSize() {
    return size;
}

//Precondition: recieves an ostream reference
//PostconditionL returns an ostream reference
template <typename T>
ostream& BSTree<T>::print(ostream& out) {
	BTNode<T>* rootNode = root;
	return print(out, rootNode); //call recursion function
}

//Preconditions: Recieves an ostream reference and a BTNode pointer
//Postcondition: Returns an ostream reference containing the data stored in the recieved node
template <typename T>
ostream& BSTree<T>::print(ostream& out, BTNode<T>* node) {
	if (node != NULL) 
	{
		// left
		print(out, node->getLeftChild()); //call recursion function
		// root
		out << node->getData() << " ";
		// right
		print(out, node->getRightChild()); //call recursion function
	}
	return out;
}

//Implementation functions


//Precondition: none
//Post condition: Calculates the number of types of mech parts in stored in the binary search tree and returns this value
template <typename T>
int BSTree<T>::calculateParts() {
    int answer = 0;
    answer = calculateParts(root); //call recursion function
    return answer;
}

//Precondition: Recieves a BTNode pointer
//Postcondition: Returns an integer of the number of mech parts stored in the recieved node					
template <typename T>
int BSTree<T>::calculateParts(BTNode<T>* temp) {
    int answer = 0;
    if (temp != NULL) {
        answer += calculateParts(temp->getLeftChild()); //call recursion function
        answer += 1;
        answer += calculateParts(temp->getRightChild()); //call recursion function
    }
    return answer;
}

//Precondition: none
//Post condition: Calculates the quantity of mech parts stored in the binary search tree and returns this value
template <typename T>
int BSTree<T>::calculateInventory() {
    int answer = 0;
    answer = calculateInventory(root); //call recursion function
    return answer;
}

//Precondition: Recieves a BTNode pointer
//Postcondition: Returns an integer of the quantity of a mech part stored in the recieved node	
template <typename T>
int BSTree<T>::calculateInventory(BTNode<T>* temp) {
    int answer = 0;
    if (temp != NULL) {
        answer += calculateInventory(temp->getLeftChild()); //call recursion function
        answer += temp->getData().get_quantity();
        answer += calculateInventory(temp->getRightChild()); //call recursion function
    }
    return answer;
}

 //Precondition: Recieves an integer
//Post condition: Calculates the number of types of mech parts with quantity less than the recieved integer and returns this value
template <typename T>
int BSTree<T>::calculateLessThan(int value) {
    int answer = 0;
    answer = calculateLessThan(root, value); //call recursion function
    return answer;
}

//Preconditions: Recieves a BTNode pointer and an integer
//Postcondition: Returns an integer of the number of mech parts stored in the recieved node	less than the recieved integer
template <typename T>
int BSTree<T>::calculateLessThan(BTNode<T>* temp, int value) {
    int answer = 0;
    if (temp != NULL) {
        if (temp->getData().get_quantity() < value) {
            answer+=1;
        }
        answer += calculateLessThan(temp->getLeftChild(), value); //call recursion function
        answer += calculateLessThan(temp->getRightChild(), value); // call recursion function
    }
    return answer;
}

//Recursion helper functions


//Precondition: Recieves a BTNode pointer
//Postcondition: Returns a pointer to the largest decendent of the recieved node
template <typename T>
BTNode<T>* BSTree<T>::findMax(BTNode<T>* node) {
	if (node == NULL) {
		return NULL;
	}
	
	if (node->getRightChild() == NULL) {
		//found
		return node;
	}
		
	return findMax(node->getRightChild()); //Call recursion function
	
}

//Precondition: Recieves a BTNode pointer
//Postcondition: Returns a pointer to the smallest decendent of the recieved node					
template <typename T>
BTNode<T>* BSTree<T>::findMin(BTNode<T>* node) {
	if (node == NULL) {
		return NULL;
	}
	
	if (node->getLeftChild() == NULL) {
        //found
		return node;
	}
	
	return findMin(node->getLeftChild()); //Call recursion function
}

//Overload of the << operator
template <typename T>
ostream& operator << (ostream& out, BSTree<T>& tree) {
	return tree.print(out); //Call recursion function
}