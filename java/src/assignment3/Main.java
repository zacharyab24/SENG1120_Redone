/*
 * Main class for the assignment.
 * This is a port of TreeHashTableDemo.cpp, which was written by the uni staff, not me
 * Slight differences between the original and this version due to language differences
 */

package assignment3;

import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;
import assignment3.model.BSTree;
import assignment3.model.DataStructure;
import assignment3.model.HTable;
import assignment3.model.MechPart;
import assignment3.stats.BSTreeStatsImpl;
import assignment3.stats.HTableStatsImpl;
import assignment3.stats.InventoryStats;

/**
 * Main runner class for the assignment.
 */
public class Main {

    private static final int TABLE_SIZE = 5000;
    private static final int BENCHMARK_ITERATIONS = 100000;

    private static final String[] CODES = {
        "VKTN-PE4M-74QL-JFQR", "NBPW-68T3-K6BB-GFUG", "MDN7-AJRJ-CKGD-AQKR",
        "57Q5-KRVS-SXMX-TCG9", "STX9-DX83-Y4E6-Y7QW", "JLP7-7SDH-JWU9-ZYDD",
        "9RYN-VW77-TQ53-RPVU", "AS8V-FW82-DA8C-UH62", "CENU-BRGU-ZGXN-9WP9",
        "J5JZ-WFMR-62YJ-XW7G", "HJ2W-M76T-P8EX-HNK3"
    };
    private static final int[] QUANTITIES = {3, 63, 95, 25, 37, 11, 77, 5, 54, 53, 68};

    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Usage: java Main <inventory_file_path>");
            return;
        }

        List<MechPart> inventory = loadInventory(args[0]);
        if (inventory.isEmpty()) {
            System.err.println("No inventory data loaded, exiting.");
            return;
        }

        BSTree<MechPart> tree = new BSTree<>();
        HTable<MechPart> table = new HTable<>(TABLE_SIZE);
        for (MechPart part : inventory) {
            tree.add(part);
            table.add(part);
        }

        runBenchmark("BINARY SEARCH TREE", tree, new BSTreeStatsImpl(tree));
        runBenchmark("HASH TABLE", table, new HTableStatsImpl(table));

        System.out.println("The program has finished.");
    }

    /**
     * Run a benchmark on a data structure, timing add/remove cycles and reporting statistics
     *
     * @param label the name of the data structure
     * @param ds the data structure to benchmark
     * @param stats the statistics implementation for the data structure
     */
    private static void runBenchmark(String label, DataStructure<MechPart> ds, InventoryStats stats) {
        System.out.println("==================");
        System.out.println(label);
        System.out.println("==================\n");

        long t = System.nanoTime();
        System.out.println("Initial contents: " + ds);

        System.out.println("\nAdding and removing...");
        for (int j = 0; j < BENCHMARK_ITERATIONS; j++) {
            for (int i = 0; i < CODES.length; i++) {
                ds.remove(new MechPart(CODES[i], QUANTITIES[i]));
            }
            for (int i = 1; i < CODES.length; i++) {
                ds.add(new MechPart(CODES[i], QUANTITIES[i]));
            }
        }

        double elapsed = (System.nanoTime() - t) / 1_000_000_000.0;
        int totalOps = BENCHMARK_ITERATIONS * (CODES.length + CODES.length - 1);

        System.out.println("\n");
        System.out.println("Time elapsed: " + elapsed + " seconds");
        System.out.println("Time per ins/del operation: " + (elapsed * 1000.0 / totalOps) + " milliseconds.");
        System.out.println("There are " + stats.calculateParts() + " types of parts and " + stats.calculateInventory() + " parts in total.");
        System.out.println("There are " + stats.calculateLessThan(10) + " types of parts with less than 10 in inventory.\n");
    }

    /**
     * Load inventory data from a file
     *
     * @param filePath path to the inventory file
     * @return list of MechParts loaded from the file
     */
    private static List<MechPart> loadInventory(String filePath) {
        List<MechPart> inventory = new ArrayList<>();
        try (BufferedReader reader = new BufferedReader(new FileReader(filePath))) {
            String line;
            while ((line = reader.readLine()) != null) {
                String[] parts = line.split(" ");
                inventory.add(new MechPart(parts[0], Integer.parseInt(parts[1])));
            }
        } catch (IOException e) {
            System.err.println("Failed to load inventory file: " + e.getMessage());
        }
        return inventory;
    }
}
