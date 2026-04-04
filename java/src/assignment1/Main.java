/*
 * Main class for the assignment.
 * This is a port of LinkedListDemo.cpp, which was written by the uni staff, not me
 * Slight differences between the original and this version due to language differences
 */

package assignment1;

import shared.LinkedList;

/**
 * Main class for the assignment.
 */
public class Main {

    private static LinkedList<EToll> tollBooth1;
    private static LinkedList<EToll> tollBooth2;
    private static LinkedList<EToll> dailyReport;

    public static void main(String[] args) {
        tollBooth1 = new LinkedList<>();
        tollBooth2 = new LinkedList<>();
        dailyReport = new LinkedList<>();

        seedData();
        generateReport();

    }

    private static void seedData() {
        EToll vehicle;
        vehicle = new EToll("BYC567", "Car", 5.00);
        tollBooth1.addToTail(vehicle);
        vehicle = new EToll("U2KT30", "Car", 5.00);
        tollBooth1.addToTail(vehicle);
        vehicle = new EToll("P23SHW", "Light Truck", 8.00);
        tollBooth1.addToTail(vehicle);
        vehicle = new EToll("BY12PH", "Car", 8.00);
        tollBooth1.addToTail(vehicle);
        vehicle = new EToll("PNG890", "Truck", 12.00);
        tollBooth1.addToTail(vehicle);
        vehicle = new EToll("QWER45", "Truck", 12.00);
        tollBooth1.addToTail(vehicle);
        vehicle = new EToll("ERTC20", "Car", 5.00);
        tollBooth1.addToTail(vehicle);
        vehicle = new EToll("OYTCO7", "Car", 5.00);
        tollBooth1.addToTail(vehicle);

        vehicle = new EToll("GFV349", "Car", 5.00);
        tollBooth2.addToHead(vehicle);
        vehicle = new EToll("NIO324", "Truck", 12.00);
        tollBooth2.addToHead(vehicle);
        vehicle = new EToll("DTYR33", "Truck", 12.00);
        tollBooth2.addToHead(vehicle);
        vehicle = new EToll("PNG890", "Light Truck", 12.00);
        tollBooth2.addToHead(vehicle);
        vehicle = new EToll("IFTN98", "Motorcycle", 3.00);
        tollBooth2.addToHead(vehicle);
        vehicle = new EToll("GFCU49", "Car", 5.00);
        tollBooth2.addToHead(vehicle);
    }

    private static void generateReport() {
        System.out.println("Start lists:");
        System.out.println("Booth 1: " + tollBooth1);
        System.out.println("Booth 2: " + tollBooth2);
        System.out.println("Daily total: " + dailyReport);

        System.out.println("=====================================================");
        System.out.println("Removing vehicle 'NIO324' from Booth 2.");
        tollBooth2.removeBy(e -> e.license().equals("NIO324"));
        System.out.println("Removing vehicle 'BYC567' from Booth 1.");
        tollBooth1.removeBy(e -> e.license().equals("BYC567"));
        System.out.println("Removing vehicle 'GFV349' from Booth 2.");
        tollBooth2.removeBy(e -> e.license().equals("GFV349"));

        System.out.println("Concatenating the two lists onto list 'Daily Report'.\n");
        dailyReport.concatenate(tollBooth1);
        dailyReport.concatenate(tollBooth2);
        System.out.println("=====================================================");
        System.out.println("Booth 1: " + tollBooth1);
        System.out.println("Booth 2: " + tollBooth2);
        System.out.println("Daily report: " + dailyReport + "\n");

        System.out.println("=====================================================");
        System.out.println("Detailed report for the day: ");
        System.out.println("Number of vehicles of type 'Car': " + ETollUtils.count(dailyReport, "Car"));
        System.out.println("Number of vehicles of type 'Motorcycle': " + ETollUtils.count(dailyReport, "Motorcycle"));
        System.out
                .println("Number of vehicles of type 'Light Truck': " + ETollUtils.count(dailyReport, "Light Truck"));
        System.out.println("Number of vehicles of type 'Truck': " + ETollUtils.count(dailyReport, "Truck"));
        System.out.println("Total charged: " + ETollUtils.totalIncome(dailyReport) + "\n");

        System.out.println("=====================================================");
        System.out.println("Removing the contents of both booths from the daily report: ");
        dailyReport.removeAll(tollBooth1);
        dailyReport.removeAll(tollBooth2);

        System.out.println("Booth 1: " + tollBooth1);
        System.out.println("Booth 2: " + tollBooth2);
        System.out.println("Daily report: " + dailyReport + "\n");

        System.out.println("The program has finished.");
    }
}
