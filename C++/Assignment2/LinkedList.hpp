// LinkedList.hpp
/*******************************/
// Author: Zachary Bower (c3374166)
// Course: SENG1120
// Program Description: LinkedList implementation

//Constructor
template <typename T>
LinkedList<T>::LinkedList() {
    head = NULL;
    tail = NULL;
    current = NULL;
}

//Destructor
template <typename T>
LinkedList<T>::~LinkedList() {
    deleteList();
}

//Pre conditions: Recieves a node to add to the tail of a doubly linked list
//Post conditions: Sets the node to the be the tail of the list
template <typename T>
void LinkedList<T>::addToTail(T obj) {
        Node<T>* newNode = new Node<T>(obj);
        if (tail==NULL) {                   //Checks if the list is empty
            tail = newNode;
            tail->setNext(NULL);
            tail->setPrev(NULL);
            head = tail;
        }
        else {                              //Runs if the list is not empty
            tail->setNext(newNode);
            newNode->setPrev(tail);
            newNode->setNext(NULL);
            tail = newNode;
        }
}

//Pre conditions: Recieves a node to add to the head of a doubly linked list
//Post conditions: Sets the node to the be the head of the list
template <typename T>
void LinkedList<T>::addToHead(T obj) {
        Node<T>* newNode = new Node<T>(obj);
        if (head==NULL) {                  //Checks if the list is empty
            head = newNode;
            head->setNext(NULL);
            head->setPrev(NULL);
            tail = head;                   //Runs if the list is not empty
        }
        else {
            head->setPrev(newNode);
            newNode->setNext(head);
            head = newNode;
            newNode->setPrev(NULL);
        }
}

//Pre conditions: Recieves a string that belongs to the data of a node in a doubly linked list
//Post conditions: Removes the node that the string belongs to from the list
template <typename T>
void LinkedList<T>::remove(string target) {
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

//Pre conditions: The LinkedList is not empty. Note it does not check if the list is empty and will error under said condition
//Post conditions: Removes the first node of the list and returns a copy of it
template <typename T>
T LinkedList<T>::removeHead() {
    T data = head->getData();
    if (length() == 1) {                                                    //Checks if there is exactly one item in the list
        delete head;
        head = NULL;
        tail = head;
        current = head;
    }
    else {                                                                  //Runs if there is any other amount of items in the list
        Node<T>* temp = head;
        head->getNext()->setPrev(NULL);
        head = temp->getNext();
        delete temp;
        temp = NULL;
    }
    return data;
}

//Pre conditions: None
//Post conditions: Sets the current pointer to point to the head of the list
template <typename T>
void LinkedList<T>::moveToHead() {
    current = head;
}

//Pre conditions: None
//Post conditions: Deletes the entire list
template <typename T>
void LinkedList<T>::deleteList() {
    current = head;
    while (head != NULL) {                                                  //Loops through the entire doubly linked list
        current = head;
        head = head->getNext();
        delete current;
    }
    tail = NULL;
}

//Pre conditions: none
//Post conditions: returns the data of type T of the head node
template <typename T>
T LinkedList<T>::getHead() {
    return head->getData();
}

//Pre conditions: none
//Post conditions: returns the data of type T of the tail node
template <typename T>
T LinkedList<T>::getTail() {
    return tail->getData();
}

//Pre conditions: none
//Post conditions: returns the data of type T of the current node
template <typename T>
T LinkedList<T>::getCurrent() {
    return current->getData();
}

//Pre conditions: Recieves a string that belongs to the data of a node in a doubly linked list
//Post conditions: Returns a double equal to the number of nodes that match the value of the string
template <typename T>
double LinkedList<T>::count(string count) {
    double answer = 0;
    for (current=head; current!=NULL; current=current->getNext()) {
        if (count==current->getData().get_type()) {
            answer+=1;
        }
    }
        return answer;
}

//Pre conditions: none
//Post conditions: Returns a double for the total amount of income generated for the toll booth
template <typename T>        
double LinkedList<T>::totalIncome() {
    double answer = 0;
    for (current=head; current!=NULL; current=current->getNext()) {
    answer+=current->getData().get_charge();
        }
    return answer;
}

//Pre conditions: none
//Post conditions: Returns a int representing the length of the linked list
template <typename T>
int LinkedList<T>::length() {
    int answer = 0;
    for (current = head; current !=NULL; current=current->getNext()) {
        answer++;
    }
    return answer;
}

//Pre conditions: Recieves a reference to a double linked list
//Post conditions: Adds the data of the passed list to another list
template <typename T>
void LinkedList<T>::operator+=(LinkedList<T>& list) {
        for (Node<T>* current = list.moveToHead(); current!=NULL; current=current->getNext()) {       //Loops through the entire list
            this->addToTail(current->getData());
    }
}

//Pre conditions: Recieves a reference to a double linked list
//Post conditions: Removes the data of the passed list from another list
template <typename T>
void LinkedList<T>::operator-=(LinkedList<T>& list) {
     for (Node<T>* current = list.moveToHead(); current!=NULL; current=current->getNext()) {
         this->remove(current->getData().get_licence());
     }
}
// Overloaded output operator to print a doubly linked list
template <typename T> 
ostream& operator << (ostream& output, LinkedList<T>& list) {
    if (list.moveToHead() == NULL) {                                                  //Checks if the current list is empty
        output << "List is empty.";                                         
    } 
    else {
        for (Node<T>* current = list.moveToHead(); current!=NULL; current=current->getNext()) {        //Runs if the list is not empty
            output << "(" << current->getData().get_licence() << "," << current->getData().get_type() << ") ";
        }
    }
    return output;                                                        //Returns the overloaded output for a doubly linked list
}
 