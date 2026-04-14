/*
 * InventoryStats.java
 * Zachary Bower
 */

package com.zacharyab24.seng1120.hashtree.stats;

/**
 * Interface for calculating inventory statistics from a data structure.
 */
public interface InventoryStats {
    /**
     * Calculate the number of distinct part types
     *
     * @return the number of distinct parts
     */
    int calculateParts();

    /**
     * Calculate the total quantity of all parts
     *
     * @return the sum of all part quantities
     */
    int calculateInventory();

    /**
     * Calculate the number of part types with quantity below a threshold
     *
     * @param value the threshold value
     * @return the number of parts with quantity less than value
     */
    int calculateLessThan(int value);
}
