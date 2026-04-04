/*
 * BSTreeStatsImpl.java
 * Zachary Bower
 */

package assignment3.stats;

import assignment3.model.BSTree;
import assignment3.model.BTNode;
import assignment3.model.MechPart;

/**
 * MechPart statistics calculated from a BSTree.
 */
public class BSTreeStatsImpl implements InventoryStats {
    private final BSTree<MechPart> tree;

    /**
     * @param tree the binary search tree to calculate statistics from
     */
    public BSTreeStatsImpl(BSTree<MechPart> tree) {
        this.tree = tree;
    }

    /**
     * {@inheritDoc}
     * Uses the tree's size as each node represents a distinct part.
     */
    @Override
    public int calculateParts() {
        return tree.getSize();
    }

    /**
     * {@inheritDoc}
     * Recursively traverses the tree to sum all part quantities.
     */
    @Override
    public int calculateInventory() {
        return calculateInventory(tree.getRoot());
    }

    /**
     * Recursively sum quantities via in-order traversal
     */
    private int calculateInventory(BTNode<MechPart> node) {
        if (node == null) {
            return 0;
        }
        return node.getData().quantity()
                + calculateInventory(node.getLeft())
                + calculateInventory(node.getRight());
    }

    /**
     * {@inheritDoc}
     * Recursively traverses the tree to count parts below the threshold.
     */
    @Override
    public int calculateLessThan(int value) {
        return calculateLessThan(tree.getRoot(), value);
    }

    /**
     * Recursively count parts with quantity below threshold
     */
    private int calculateLessThan(BTNode<MechPart> node, int value) {
        if (node == null) {
            return 0;
        }
        int count = node.getData().quantity() < value ? 1 : 0;
        return count
                + calculateLessThan(node.getLeft(), value)
                + calculateLessThan(node.getRight(), value);
    }
}
