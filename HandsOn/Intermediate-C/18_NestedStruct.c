#include <stdio.h>
#include <string.h>

typedef struct {
    int itemId;
    char itemName[50];
    float price;
} Item;

typedef struct {
    int customerId;
    char customerName[50];
    char email[50];
} Customer;

typedef struct {
    int orderId;
    Customer customer;
    Item item;
    int quantity;
} Order;

void printOrderDetails(Order *order) {
    printf("=== Order Details ===\n\n");
    
    printf("Order ID: %d\n", order->orderId);
    printf("Quantity: %d\n\n", order->quantity);
    
    printf("Customer Information:\n");
    printf("  Customer ID: %d\n", order->customer.customerId);
    printf("  Name: %s\n", order->customer.customerName);
    printf("  Email: %s\n\n", order->customer.email);
    
    printf("Item Information:\n");
    printf("  Item ID: %d\n", order->item.itemId);
    printf("  Item Name: %s\n", order->item.itemName);
    printf("  Price: $%.2f\n\n", order->item.price);
    
    printf("Total Amount: $%.2f\n", order->item.price * order->quantity);
}

int main() {
    Order order;
    
    order.orderId = 1001;
    order.quantity = 3;
    
    order.customer.customerId = 101;
    strcpy(order.customer.customerName, "John Doe");
    strcpy(order.customer.email, "john@example.com");
    
    order.item.itemId = 501;
    strcpy(order.item.itemName, "Laptop");
    order.item.price = 999.99;
    
    printOrderDetails(&order);
    
    return 0;
}
