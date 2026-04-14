/*
 * DataStructure.java
 * Zachary Bower
 */

package com.zacharyab24.seng1120.hashtree.model;

/**
 * Common interface for data structures that support add and remove operations.
 *
 * @param <T> the data type
 */
public interface DataStructure<T> {
    /**
     * Add an item to the data structure
     *
     * @param item the item to add
     */
    void add(T item);

    /**
     * Remove an item from the data structure
     *
     * @param item the item to remove
     */
    void remove(T item);

    /**
     * Return a string representation of the data structure's contents
     */
    String toString();
}
