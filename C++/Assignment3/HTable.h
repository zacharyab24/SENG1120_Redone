//HTable.h
/******************************/
//Author: Zachary Bower (c3374166)
//Course: SENG1120
//Program Description: This is the header of HTable

//Macroguard
#ifndef HTABLE_H
#define HTABLE_H

//Include Statements
#include <string>
#include <iostream>

using namespace std;

template <typename T>
class HTable {
    public:
        //Constructor/Destructor
        HTable();
        ~HTable();

        //HashTable Functions

        //Precondition: Recieves a item of type T
        //Post condition: Computes the hash function and returns an integer 
        int hashFunction(const T item);

        //Precondition: Recieves an item of type T
        //Post condition: Adds the item to the hash table
        void add(T item);

        //Precondition: Recieves an item of type T
        //Post condition: Removes the item from the hash table
        void remove(T item);

        //Precondition: Recieves an integer
        //Post condition: Returns the item stored in that position of the hash table
        T getData(int i);

        //Precondition: none
        //Post condition: Returns the size of the hash table
        int getTableSize();

        //Implementation functions

        //Precondition: none
        //Post condition: Calculates the number of types of mech parts in stored in the hash table and returns this value
        int calculateParts();

        //Precondition: none
        //Post condition: Calculates the quantity of mech parts stored in the hash table and returns this value
        int calculateInventory();

        //Precondition: Recieves an integer
        //Post condition: Calculates the number of types of mech parts with quantity less than the recieved integer and returns this value
        int calculateLessThan(int value);



    private:
        //Size of the hash table
        static const int tableSize = 5000; //5000 is a placeholder for this assignment

        //Hash table array
        T hashTable[tableSize];
        
};

//overload of the << operator
template <typename T>
ostream& operator << (ostream& out, HTable<T>& htable);

//include implementation
#include "HTable.hpp"

#endif