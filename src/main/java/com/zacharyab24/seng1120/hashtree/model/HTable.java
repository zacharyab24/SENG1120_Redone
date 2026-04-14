/*
 * HTable.java
 * Zachary Bower
 */

package com.zacharyab24.seng1120.hashtree.model;

import com.zacharyab24.seng1120.shared.LinkedList;
import com.zacharyab24.seng1120.shared.Node;

/**
 * A fixed-size hash table with chaining for collision handling.
 *
 * @param <T> the data type
 */
public class HTable<T> implements DataStructure<T> {
    private final LinkedList<T>[] table;
    private final int capacity;

    /**
     * Constructor for a hash table with a given capacity
     *
     * @param capacity the number of buckets
     */
    @SuppressWarnings("unchecked")
    public HTable(int capacity) {
        table = new LinkedList[capacity];
        this.capacity = capacity;
        for (int i = 0; i < capacity; i++) {
            table[i] = new LinkedList<>();
        }
    }

    /**
     * Add an item to the hash table
     *
     * @param item the item to add
     */
    public void add(T item) {
        int index = hash(item);
        table[index].addToTail(item);
    }

    /**
     * Remove an item from the hash table
     *
     * @param item the item to remove
     */
    public void remove(T item) {
        int index = hash(item);
        table[index].removeNode(item);
    }

    /**
     * Get the bucket at a given index
     *
     * @param index the bucket index
     * @return the linked list at that bucket
     */
    public LinkedList<T> getBucket(int index) {
        return table[index];
    }

    /**
     * Get the number of buckets in the hash table
     *
     * @return the capacity
     */
    public int getCapacity() {
        return capacity;
    }

    /**
     * Returns a string of all items in the table
     */
    @Override
    public String toString() {
        StringBuilder sb = new StringBuilder();
        for (LinkedList<T> bucket : table) {
            Node<T> current = bucket.getHead();
            while (current != null) {
                sb.append(current.getData().toString()).append(" ");
                current = current.getNext();
            }
        }
        return sb.toString().trim();
    }

    /**
     * Compute the hash index for an item
     *
     * @param item the item to hash
     * @return the bucket index
     */
    private int hash(T item) {
        return Math.abs(item.hashCode()) % capacity;
    }
}
