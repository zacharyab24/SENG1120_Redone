//HTable.hpp
/******************************/
//Author: Zachary Bower (c3374166)
//Course: SENG1120
//Program Description: This is the implementation of HTable

//Constructor
template <typename T>
HTable<T>::HTable() {

}

//Destructor
template <typename T>
HTable<T>::~HTable() {

}

//Hash table functions


//Precondition: Recieves a item of type T
//Post condition: Computes the hash function and returns an integer 
template <typename T>
int HTable<T>::hashFunction(const T item) {
    int position = 0;
    string temp = item.get_code();
    for (int i=0; i<(int)temp.length(); i++) {
        position += (i+1) * (i+1) * temp.at(i);
    }
    return position % tableSize;
}

//Precondition: Recieves an item of type T
//Post condition: Adds the item to the hash table
template <typename T>
void HTable<T>::add(T item) {
    int indexValue = hashFunction(item);
    hashTable[indexValue] = item;
}

//Precondition: Recieves an item of type T
//Post condition: Removes the item from the hash table
template <typename T>
void HTable<T>::remove(T item) {
    int indexValue = hashFunction(item);
    T emptyObject;
    hashTable[indexValue] = emptyObject;
}

//Precondition: Recieves an integer
//Post condition: Returns the item stored in that position of the hash table
template <typename T>
T HTable<T>::getData(int i) {
    return hashTable[i];
}

//Precondition: none
//Post condition: Returns the size of the hash table
template <typename T>
int HTable<T>::getTableSize() {
    return tableSize;
}


//Implementation functions


//Precondition: none
//Post condition: Calculates the number of types of mech parts in stored in the hash table and returns this value
template <typename T>
int HTable<T>::calculateParts() {
    int answer = 0;
    for (int i=0; i <= this->getTableSize(); i++) {
        if (hashTable[i].get_code() != "") {
            answer += 1;
        }
    }
    return answer;
}

//Precondition: none
//Post condition: Calculates the quantity of mech parts stored in the hash table and returns this value
template <typename T>
int HTable<T>::calculateInventory() {
    int answer = 0;
    T emptyObject;
    for (int i=0; i <= this->getTableSize(); i++) {
        if (hashTable[i] == emptyObject) {
            continue;
        }
        else {
            answer += hashTable[i].get_quantity();
        }
    }
    return answer;
}

//Precondition: Recieves an integer
//Post condition: Calculates the number of types of mech parts with quantity less than the recieved integer and returns this value
template <typename T>
int HTable<T>::calculateLessThan(int value) {
    int answer = 0;
    T emptyObject;
    for (int i=0; i <= this->getTableSize(); i++) {
        if (hashTable[i] == emptyObject) {
            continue;
        }
        else {
            if (hashTable[i].get_quantity() < value) {
                answer += 1;
            }
        }
    }
    return answer;
}

//Overload of the << operator
template <typename T>
ostream& operator << (ostream& out, HTable<T>& htable) {
    T emptyObject;
    for (int i=0; i < htable.getTableSize(); i++) {
        if (htable.getData(i) == emptyObject) {
            continue;
        }
        else{
            out << "(" << htable.getData(i).get_code() << ") ";
        }
    }
    return out;
}