/*
 * HTableStatsImpl.java
 * Zachary Bower
 */

package com.zacharyab24.seng1120.hashtree.stats;

import com.zacharyab24.seng1120.hashtree.model.HTable;
import com.zacharyab24.seng1120.hashtree.model.MechPart;
import com.zacharyab24.seng1120.shared.Node;

/**
 * MechPart statistics calculated from a HTable.
 */
public class HTableStatsImpl implements InventoryStats {
    private final HTable<MechPart> table;

    /**
     * @param table the hash table to calculate statistics from
     */
    public HTableStatsImpl(HTable<MechPart> table) {
        this.table = table;
    }

    /**
     * {@inheritDoc}
     * Iterates all buckets and counts entries.
     */
    @Override
    public int calculateParts() {
        int count = 0;
        for (int i = 0; i < table.getCapacity(); i++) {
            count += table.getBucket(i).getSize();
        }
        return count;
    }

    /**
     * {@inheritDoc}
     * Iterates all buckets and sums all part quantities.
     */
    @Override
    public int calculateInventory() {
        int total = 0;
        for (int i = 0; i < table.getCapacity(); i++) {
            Node<MechPart> current = table.getBucket(i).getHead();
            while (current != null) {
                total += current.getData().quantity();
                current = current.getNext();
            }
        }
        return total;
    }

    /**
     * {@inheritDoc}
     * Iterates all buckets and counts parts with quantity below the threshold.
     */
    @Override
    public int calculateLessThan(int value) {
        int count = 0;
        for (int i = 0; i < table.getCapacity(); i++) {
            Node<MechPart> current = table.getBucket(i).getHead();
            while (current != null) {
                if (current.getData().quantity() < value) {
                    count++;
                }
                current = current.getNext();
            }
        }
        return count;
    }
}
