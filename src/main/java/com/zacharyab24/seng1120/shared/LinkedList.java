/*
 * LinkedList.java
 * Zachary Bower
 */

package com.zacharyab24.seng1120.shared;

import java.util.function.Predicate;

/**
 * A simple linked list implementation.
 */
public class LinkedList<T> {
    private Node<T> head;
    private Node<T> tail;
    private Node<T> current;
    private int size;

    /**
     * Default constructor for an empty linked list
     */
    public LinkedList() {
        this.head = null;
        this.tail = null;
        this.size = 0;
    }

    /**
     * Get the head node of the list
     *
     * @return the head node
     */
    public Node<T> getHead() {
        return head;
    }

    /**
     * Add a new element to the head of the list
     *
     * @param data the data to add
     */
    public void addToHead(T data) {
        Node<T> newNode = new Node<>(data);
        if (tail == null) {
            head = newNode;
            tail = newNode;
        } else {
            newNode.setNext(head);
            head.setPrev(newNode);
            head = newNode;
        }
        size++;
    }

    /**
     * Get the tail node of the list
     *
     * @return the tail node
     */
    public Node<T> getTail() {
        return tail;
    }

    /**
     * Add a new element to the tail of the list
     *
     * @param data the data to add
     */
    public void addToTail(T data) {
        Node<T> newNode = new Node<>(data);
        if (tail == null) {
            head = newNode;
            tail = newNode;
        } else {
            newNode.setPrev(tail);
            tail.setNext(newNode);
            tail = newNode;
        }
        size++;
    }

    /**
     * Remove the first node matching the target from the list
     *
     * @param target the data to match against using equals()
     */
    public void removeNode(T target) {
        Node<T> current = head;
        while (current != null) {
            if (current.getData().equals(target)) {
                if (current == head) {
                    head = current.getNext();
                }
                if (current == tail) {
                    tail = current.getPrev();
                }
                if (current.getPrev() != null) {
                    current.getPrev().setNext(current.getNext());
                }
                if (current.getNext() != null) {
                    current.getNext().setPrev(current.getPrev());
                }
                size--;
                return;
            }
            current = current.getNext();
        }
    }

    /**
     * Remove the first node where the predicate returns true
     *
     * @param predicate the condition to match against
     */
    public void removeBy(Predicate<T> predicate) {
        Node<T> current = head;
        while (current != null) {
            if (predicate.test(current.getData())) {
                if (current == head) {
                    head = current.getNext();
                }
                if (current == tail) {
                    tail = current.getPrev();
                }
                if (current.getPrev() != null) {
                    current.getPrev().setNext(current.getNext());
                }
                if (current.getNext() != null) {
                    current.getNext().setPrev(current.getPrev());
                }
                size--;
                return;
            }
            current = current.getNext();
        }
    }

    /**
     * Remove and return the data from the head of the list
     *
     * @return the data from the removed head node, or null if empty
     */
    public T removeHead() {
        if (head == null) {
            return null;
        }
        T data = head.getData();
        if (head == tail) {
            head = null;
            tail = null;
        } else {
            head = head.getNext();
            head.setPrev(null);
        }
        size--;
        return data;
    }

    /**
     * Remove all nodes from the list
     */
    public void deleteList() {
        head = null;
        tail = null;
        current = null;
        size = 0;
    }

    /**
     * Get the current node of the list
     *
     * @return the current node
     */
    public Node<T> getCurrent() {
        return current;
    }

    /**
     * Get the size of the list
     *
     * @return the size
     */
    public int getSize() {
        return size;
    }

    /**
     * Append all elements from another list to the tail of this list
     *
     * @param other the list to concatenate
     */
    public void concatenate(LinkedList<T> other) {
        Node<T> current = other.head;
        while (current != null) {
            addToTail(current.getData());
            current = current.getNext();
        }
    }

    /**
     * Remove all elements from this list that exist in the other list
     *
     * @param other the list of elements to remove
     */
    public void removeAll(LinkedList<T> other) {
        Node<T> current = other.head;
        while (current != null) {
            removeNode(current.getData());
            current = current.getNext();
        }
    }

    @Override
    public String toString() {
        StringBuilder sb = new StringBuilder();
        Node<T> current = head;
        while (current != null) {
            sb.append(current.getData().toString());
            if (current.getNext() != null) {
                sb.append(" ");
            }
            current = current.getNext();
        }
        return sb.toString();
    }

}
