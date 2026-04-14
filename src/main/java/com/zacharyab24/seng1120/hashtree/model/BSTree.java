/*
 * BSTree.java
 * Zachary Bower
 */

package com.zacharyab24.seng1120.hashtree.model;

/**
 * A binary search tree implementation.
 *
 * @param <T> the data type, must be Comparable
 */
public class BSTree<T extends Comparable<T>> implements DataStructure<T> {
    private BTNode<T> root;
    private int size;

    /**
     * Default constructor for an empty tree
     */
    public BSTree() {
        root = null;
        size = 0;
    }

    /**
     * Get the root node of the tree
     *
     * @return the root node
     */
    public BTNode<T> getRoot() {
        return root;
    }

    /**
     * Get the number of nodes in the tree
     *
     * @return the size
     */
    public int getSize() {
        return size;
    }

    /**
     * Check if the tree is empty
     *
     * @return true if the tree has no nodes
     */
    public boolean isEmpty() {
        return root == null;
    }

    /**
     * Add an item to the binary search tree
     *
     * @param item the item to add
     */
    public void add(T item) {
        if (root == null) {
            root = new BTNode<>(item);
            size++;
        } else {
            add(item, root);
        }
    }

    /**
     * Recursively find the correct position and insert a new node
     *
     * @param item the item to add
     * @param node the current node being compared against
     * @return the node after insertion
     */
    private BTNode<T> add(T item, BTNode<T> node) {
        if (item.compareTo(node.getData()) < 0) {
            if (node.getLeft() != null) {
                node.setLeft(add(item, node.getLeft()));
            } else {
                BTNode<T> newNode = new BTNode<>(item);
                newNode.setParent(node);
                node.setLeft(newNode);
                size++;
            }
        } else if (item.compareTo(node.getData()) > 0) {
            if (node.getRight() != null) {
                node.setRight(add(item, node.getRight()));
            } else {
                BTNode<T> newNode = new BTNode<>(item);
                newNode.setParent(node);
                node.setRight(newNode);
                size++;
            }
        }
        return node;
    }

    /**
     * Remove an item from the binary search tree
     *
     * @param item the item to remove
     */
    public void remove(T item) {
        root = remove(item, root);
    }

    /**
     * Recursively find and remove a node from the tree
     *
     * @param item the item to remove
     * @param node the current node being compared against
     * @return the node after removal
     */
    private BTNode<T> remove(T item, BTNode<T> node) {
        if (node == null) {
            return null;
        }
        if (item.compareTo(node.getData()) < 0) {
            node.setLeft(remove(item, node.getLeft()));
        } else if (item.compareTo(node.getData()) > 0) {
            node.setRight(remove(item, node.getRight()));
        } else {
            if (node.getLeft() == null) {
                size--;
                return node.getRight();
            } else if (node.getRight() == null) {
                size--;
                return node.getLeft();
            }
            node.setData(findMin(node.getRight()).getData());
            node.setRight(remove(node.getData(), node.getRight()));
        }
        return node;
    }

    /**
     * Find the node with the smallest value in the subtree
     *
     * @param node the root of the subtree to search
     * @return the node with the smallest value
     */
    private BTNode<T> findMin(BTNode<T> node) {
        while (node.getLeft() != null) {
            node = node.getLeft();
        }
        return node;
    }

    /**
     * Remove all nodes from the binary search tree
     *
     * @return this tree, now empty
     */
    public BSTree<T> removeNodes() {
        root = removeNodes(root);
        return this;
    }

    /**
     * Recursively remove all descendant nodes via post-order traversal
     *
     * @param node the current node to remove
     * @return null to clear the reference
     */
    private BTNode<T> removeNodes(BTNode<T> node) {
        if (node == null) {
            return null;
        }
        node.setLeft(removeNodes(node.getLeft()));
        node.setRight(removeNodes(node.getRight()));
        size--;
        return null;
    }

    /**
     * Returns an in-order string representation of the tree
     */
    @Override
    public String toString() {
        StringBuilder sb = new StringBuilder();
        toString(root, sb);
        return sb.toString().trim();
    }

    /**
     * Recursively build the in-order string representation
     *
     * @param node the current node
     * @param sb the string builder to append to
     */
    private void toString(BTNode<T> node, StringBuilder sb) {
        if (node != null) {
            toString(node.getLeft(), sb);
            sb.append(node.getData().toString()).append(" ");
            toString(node.getRight(), sb);
        }
    }
}
