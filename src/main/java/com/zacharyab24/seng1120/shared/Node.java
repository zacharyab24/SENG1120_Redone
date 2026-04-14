/*
 * Node.java
 * Zachary Bower
 */

package com.zacharyab24.seng1120.shared;

/**
 * Node class for a doubly linked list.
 */
public class Node<T> {
    private T data;
    private Node<T> next;
    private Node<T> prev;

    /**
     * Default constructor for an unlinked node
     *
     * @param data
     */
    public Node(T data) {
        this.data = data;
        this.next = null;
        this.prev = null;
    }

    /**
     * Constructor for a linked node
     *
     * @param data
     * @param next
     * @param prev
     */
    public Node(T data, Node<T> next, Node<T> prev) {
        this.data = data;
        this.next = next;
        this.prev = prev;
    }

    /**
     * Get the data stored in this node
     *
     * @return the data
     */
    public T getData() {
        return data;
    }

    /**
     * Set the data stored in this node
     *
     * @param data the data to store
     */
    public void setData(T data) {
        this.data = data;
    }

    /**
     * Get the next node in the list
     *
     * @return the next node
     */
    public Node<T> getNext() {
        return next;
    }

    /**
     * Set the next node in the list
     *
     * @param next the next node
     */
    public void setNext(Node<T> next) {
        this.next = next;
    }

    /**
     * Get the previous node in the list
     *
     * @return the previous node
     */
    public Node<T> getPrev() {
        return prev;
    }

    /**
     * Set the previous node in the list
     *
     * @param prev the previous node
     */
    public void setPrev(Node<T> prev) {
        this.prev = prev;
    }
}
