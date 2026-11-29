/*
 * Program Title: Inventory Management System Project
 * Description: Tracks product inventory stock levels, unit costs, and reorder alerts.
 * Concepts Covered: Data structures, inventory tracking, thresholds
 * Compilation Command: gcc -o 206_inventory_management_system 206_inventory_management_system.c
 */

#include <stdio.h>

typedef struct {
    int item_id;
    char name[32];
    int quantity;
    double price;
} Item;

int main(void) {
    Item inventory[3] = {
        {101, "Mechanical Keyboard", 15, 89.99},
        {102, "Wireless Mouse",       3, 29.99}, // Low stock
        {103, "USB-C Hub",           42, 34.50}
    };

    printf("--- Inventory Report ---\n");
    for (int i = 0; i < 3; i++) {
        printf("ID: %d | %-20s | Qty: %3d | Price: $%.2f",
               inventory[i].item_id, inventory[i].name, inventory[i].quantity, inventory[i].price);
        if (inventory[i].quantity < 5) printf(" [REORDER WARNING!]");
        printf("\n");
    }
    return 0;
}
