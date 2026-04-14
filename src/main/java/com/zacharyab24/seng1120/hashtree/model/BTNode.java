/*
 * BTNode.java
 * Zachary Bower
 */

package com.zacharyab24.seng1120.hashtree.model;

/**
 * A binary tree node with references to parent, left child, and right child.
 *
 * @param <T> the data type, must be Comparable
 */
public class BTNode<T extends Comparable<T>> {
    private T data;
    private BTNode<T> parent;
    private BTNode<T> left;
    private BTNode<T> right;

    /**
     * Default constructor for an empty node
     */
    public BTNode() {
        this.data = null;
        this.parent = null;
        this.left = null;
        this.right = null;
    }

    /**
     * Constructor for a node with data
     *
     * @param data the data to store
     */
    public BTNode(T data) {
        this.data = data;
        this.parent = null;
        this.left = null;
        this.right = null;
    }

    public void setData(T data) {
        this.data = data;
    }

    public void setParent(BTNode<T> parent) {
        this.parent = parent;
    }

    public void setLeft(BTNode<T> left) {
        this.left = left;
    }

    public void setRight(BTNode<T> right) {
        this.right = right;
    }

    public T getData() {
        return this.data;
    }

    public BTNode<T> getParent() {
        return this.parent;
    }

    public BTNode<T> getLeft() {
        return this.left;
    }

    public BTNode<T> getRight() {
        return this.right;
    }

}
