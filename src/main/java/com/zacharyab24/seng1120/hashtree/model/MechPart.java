/*
 * MechPart.java
 * This is a port of MechPart.cpp, which was written by the uni staff, not me
 * Slight differences between the original and this version due to language differences
 */

package com.zacharyab24.seng1120.hashtree.model;

/**
 * Represents a mechanical part in inventory.
 *
 * @param code the unique part code
 * @param quantity the quantity in inventory
 */
public record MechPart(String code, int quantity) implements Comparable<MechPart> {

    /**
     * Returns a formatted string of the part code and quantity
     */
    @Override
    public String toString() {
        return "(%s, %s)".formatted(code, quantity);
    }

    /**
     * Two MechParts are equal if they share the same part code
     */
    @Override
    public boolean equals(Object o) {
        if (this == o)
            return true;
        if (o == null || getClass() != o.getClass())
            return false;
        MechPart mechPart = (MechPart) o;
        return code.equals(mechPart.code);
    }

    /**
     * Hash code based on code only, consistent with equals
     */
    @Override
    public int hashCode() {
        return code.hashCode();
    }

    /**
     * Compares parts alphabetically by code
     */
    @Override
    public int compareTo(MechPart o) {
        return code.compareTo(o.code);
    }
}
