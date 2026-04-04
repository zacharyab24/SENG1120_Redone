// LStack.hpp
/*******************************/
// Author: Zachary Bower (c3374166)
// Course: SENG1120
// Program Description: LStack implementation

//Constructor
template <typename T>
LStack<T>::LStack() {

}

//Destructor
template <typename T>
LStack<T>::~LStack() {

}

//Pre contitions: Recieves a reference of type T
//Post contitions: Adds the reference to the top of the stack
template <typename T>
void LStack<T>::push(T& obj) {
    data.addToHead(obj);
}

//Pre conditions: none
//Post conditions: removes the top of the stack returning its value
template <typename T>
T LStack<T>::pop() {
    return data.removeHead();
}

//Pre conditions: none
//Post conditions: checks if the stack is empty
template <typename T>
bool LStack<T>::isEmpty() {
    if (data.length() != 0) {
        return false;
    }
    return true;
}

//Pre conditions: none
//Post conditions: returns the top element of the stack without removing it
template <typename T>
T LStack<T>::peek() {
    return data.getHead();
}

//Pre conditions: Recieves a string that belongs to the data of a node in a doubly linked list
//Post conditions: Removes the node that the string belongs to from the list
template <typename T>
void LStack<T>::remove(std::string target) {
    data.remove(target);
    return;
}

//Pre conditions: Recieves a string that belongs to the data of a node in a stack
//Post conditions: Returns a double equal to the number of nodes that match the value of the string
template <typename T>
double LStack<T>::count(std::string count) {
    LStack<T> temp;
    LStack<T>* stack = this;
    double answer = 0;
    while (!stack->isEmpty()) {      //Runs until the stack is empty
        T current = stack->pop();
        if (count==current.get_type()) {
            answer+=1;
        }
        temp.push(current);          //Push current onto temp
    }
    while (!temp.isEmpty()) {        //Runs until the stack is empty
        T current = temp.pop();
        stack->push(current);        //Push current back onto stack   
    }
    return answer;
}

//Pre conditions: none
//Post conditions: Returns a double for the total amount of income generated for the toll booth
template <typename T>
double LStack<T>::totalIncome() {
    LStack<T> temp;
    LStack<T>* stack = this;
    double answer = 0;
    while (!stack->isEmpty()) {      //Runs until the stack is empty
        T current = stack->pop();
        answer+=current.get_charge();
        temp.push(current);          //Push current onto temp
    }
    while (!temp.isEmpty()) {        //Runs until the stack is empty
        T current = temp.pop();
        stack->push(current);        //Push current back onto stack  
    }
    return answer;
}

//Pre conditions: Recieves a reference to a stack
//Post conditions: Adds the data of the passed stack to another stack
template <typename T>
void LStack<T>::operator+=(LStack<T>& stack) {
    LStack<T> temp;
    while (!stack.isEmpty()) {      //Runs until the stack is empty
        T current = stack.pop();
        this->push(current);
        temp.push(current);          //Push current onto temp
    }
    while (!temp.isEmpty()) {        //Runs until the stack is empty
        T current = temp.pop();
        stack.push(current);        //Push current back onto stack  
    }
}

//Pre conditions: Recieves a reference to a stack
//Post conditions: Removes the data of the passed stack
template <typename T>
void LStack<T>::operator-=(LStack<T>& stack) {
    LStack<T> temp;
    while (!stack.isEmpty()) {      //Runs until the stack is empty
        T current = stack.pop();
        this->remove(current.get_licence());
        temp.push(current);          //Push current onto temp
    }
    while (!temp.isEmpty()) {        //Runs until the stack is empty
        T current = temp.pop();
        stack.push(current);        //Push current back onto stack  
    }
}

// Overloaded output operator
template <typename T> 
ostream& operator << (ostream& output, LStack<T>& stack) {
    if (stack.isEmpty()) {               //Checks if the stack is empty
        output << "List is empty.";                                         
    } 
    else {
        LStack<T> temp;
        while (!stack.isEmpty()) {      //Runs until the stack is empty
            T current = stack.pop();
            output << "(" << current.get_licence() << "," << current.get_type() << ") ";
            temp.push(current);          //Push current onto temp
        }
        while (!temp.isEmpty()) {        //Runs until the stack is empty
            T current = temp.pop();
            stack.push(current);        //Push current back onto stack  
        }
    }
    return output;                       //Returns the overloaded output for a stack
}