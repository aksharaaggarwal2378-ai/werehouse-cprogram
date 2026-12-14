
#include <stdio.h>
#include <string.h>

struct Product {
    int id;
    char name[50];
    int quantity;
    float price;
};

int main() {
    struct Product p[100];
    int choice, count = 0, i, id, found;

    while (1) {
        printf("\n===== WAREHOUSE STOCK MANAGEMENT =====\n");
        printf("1. Add Product\n");
        printf("2. Display Products\n");
        printf("3. Search Product\n");
        printf("4. Update Stock\n");
        printf("5. Delete Product\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            printf("Enter Product ID: ");
            scanf("%d", &p[count].id);

            printf("Enter Product Name: ");
            scanf(" %49[^\n]", p[count].name);

            printf("Enter Quantity: ");
            scanf("%d", &p[count].quantity);

            printf("Enter Price: ");
            scanf("%f", &p[count].price);

            count++;
            printf("Product Added Successfully!\n");
            break;

        case 2:
            if (count == 0) {
                printf("No Products Available!\n");
            } else {
                for (i = 0; i < count; i++) {
                    printf("\nID: %d", p[i].id);
                    printf("\nName: %s", p[i].name);
                    printf("\nQuantity: %d", p[i].quantity);
                    printf("\nPrice: %.2f\n", p[i].price);
                }
            }
            break;

        case 3:
            printf("Enter Product ID to Search: ");
            scanf("%d", &id);
            found = 0;

            for (i = 0; i < count; i++) {
                if (p[i].id == id) {
                    printf("Product Found: %s\n", p[i].name);
                    printf("Quantity: %d\n", p[i].quantity);
                    found = 1;
                    break;
                }
            }

            if (found == 0)
                printf("Product Not Found!\n");
            break;

        case 4:
            printf("Enter Product ID: ");
            scanf("%d", &id);
            found = 0;

            for (i = 0; i < count; i++) {
                if (p[i].id == id) {
                    printf("Enter New Quantity: ");
                    scanf("%d", &p[i].quantity);
                    printf("Stock Updated Successfully!\n");
                    found = 1;
                    break;
                }
            }

            if (found == 0)
                printf("Product Not Found!\n");
            break;

        case 5:
            printf("Enter Product ID to Delete: ");
            scanf("%d", &id);
            found = 0;

            for (i = 0; i < count; i++) {
                if (p[i].id == id) {
                    for (int j = i; j < count - 1; j++) {
                        p[j] = p[j + 1];
                    }
                    count--;
                    printf("Product Deleted Successfully!\n");
                    found = 1;
                    break;
                }
            }

            if (found == 0)
                printf("Product Not Found!\n");
            break;

        case 6:
            printf("Thank You!\n");
            return 0;

        default:
            printf("Invalid Choice!\n");
        }
    }

    return 0;
}
