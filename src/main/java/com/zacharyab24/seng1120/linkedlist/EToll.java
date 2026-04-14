/*
 * EToll.java
 * Zachary Bower
 */

package com.zacharyab24.seng1120.linkedlist;

/**
 * Represents an electronic toll booth transaction.
 *
 * @param license the vehicle's licence plate
 * @param type the vehicle type (Car, Truck, Motorcycle, Light Truck)
 * @param charge the toll charge amount
 */
public record EToll(String license, String type, double charge) {
    /**
     * Returns a formatted string of the licence plate and vehicle type
     */
    @Override
    public String toString() {
        return "(%s, %s)".formatted(license, type);
    }

    /**
     * Two ETolls are equal if they share the same licence plate
     */
    @Override
    public boolean equals(Object obj) {
        if (this == obj)
            return true;
        if (obj == null || getClass() != obj.getClass())
            return false;
        EToll other = (EToll) obj;
        return license.equals(other.license);
    }
}
