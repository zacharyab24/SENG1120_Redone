/*
 * ETollUtils.java
 * Zachary Bower
 */

package com.zacharyab24.seng1120.linkedlist;

import com.zacharyab24.seng1120.shared.LinkedList;
import com.zacharyab24.seng1120.shared.Node;

/**
 * Helper methods for EToll-specific linked list operations.
 */
public class ETollUtils {

    /**
     * Count the number of vehicles matching a given type
     *
     * @param list the list to search
     * @param type the vehicle type to count
     * @return the number of matching vehicles
     */
    public static int count(LinkedList<EToll> list, String type) {
        int count = 0;
        Node<EToll> current = list.getHead();
        while (current != null) {
            if (current.getData().type().equals(type)) {
                count++;
            }
            current = current.getNext();
        }
        return count;
    }

    /**
     * Calculate the total income from all tolls in the list
     *
     * @param list the list to sum
     * @return the total charge amount
     */
    public static double totalIncome(LinkedList<EToll> list) {
        double total = 0;
        Node<EToll> current = list.getHead();
        while (current != null) {
            total += current.getData().charge();
            current = current.getNext();
        }
        return total;
    }
}
