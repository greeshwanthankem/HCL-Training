#include <stdio.h>

typedef enum {
    PENDING,
    SHIPPED,
    DELIVERED
} OrderStatus;

typedef struct {
    int orderId;
    OrderStatus status;
} Order;

char* getStatusString(OrderStatus status) {
    switch (status) {
        case PENDING: return "PENDING";
        case SHIPPED: return "SHIPPED";
        case DELIVERED: return "DELIVERED";
        default: return "UNKNOWN";
    }
}

int main() {
    Order orders[3];
    
    orders[0].orderId = 1001;
    orders[0].status = PENDING;
    
    orders[1].orderId = 1002;
    orders[1].status = SHIPPED;
    
    orders[2].orderId = 1003;
    orders[2].status = DELIVERED;
    
    printf("=== Order Status Management ===\n\n");
    
    printf("Initial Order Statuses:\n");
    for (int i = 0; i < 3; i++) {
        printf("Order %d: %s\n", orders[i].orderId, getStatusString(orders[i].status));
    }
    
    printf("\nUpdating Order 1001 to SHIPPED...\n");
    orders[0].status = SHIPPED;
    
    printf("\nUpdating Order 1002 to DELIVERED...\n");
    orders[1].status = DELIVERED;
    
    printf("\n=== Updated Order Statuses ===\n");
    for (int i = 0; i < 3; i++) {
        printf("Order %d: %s\n", orders[i].orderId, getStatusString(orders[i].status));
    }
    
    printf("\nEnum Benefits:\n");
    printf("- Type-safe: Only PENDING, SHIPPED, DELIVERED are valid values\n");
    printf("- More readable than magic numbers (0, 1, 2)\n");
    printf("- Easy to add new statuses in one place\n");
    
    return 0;
}
