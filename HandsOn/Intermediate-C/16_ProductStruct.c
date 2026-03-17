#include <stdio.h>

typedef struct {
    float price;
    float discount;
} Product;

float calculateDiscountedPrice(Product prod) {
    return prod.price * (1 - prod.discount / 100.0);
}

void updatePrice(Product *prod, float newPrice) {
    prod->price = newPrice;
}

int main() {
    Product product = {100.0, 20.0};  // $100 with 20% discount
    
    printf("=== Product Struct: Call by Value vs Call by Address ===\n\n");
    
    printf("Initial Product Details:\n");
    printf("Price: $%.2f\n", product.price);
    printf("Discount: %.2f%%\n", product.discount);
    printf("Discounted Price: $%.2f\n\n", calculateDiscountedPrice(product));
    
    printf("Updating price from $100 to $150 using pointer...\n");
    updatePrice(&product, 150.0);
    printf("New Price: $%.2f\n", product.price);
    printf("New Discounted Price: $%.2f\n\n", calculateDiscountedPrice(product));
    
    printf("=== Comparison ===\n");
    printf("calculateDiscountedPrice(call by value):\n");
    printf("  - Receives copy of structure\n");
    printf("  - Does not modify original\n");
    printf("  - Suitable for read-only operations\n\n");
    
    printf("updatePrice(call by address):\n");
    printf("  - Receives pointer to original structure\n");
    printf("  - Modifies original directly\n");
    printf("  - More efficient for large structures\n");
    
    return 0;
}
