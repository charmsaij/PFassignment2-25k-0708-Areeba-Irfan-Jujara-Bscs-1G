
#include <stdio.h>
#include <string.h>  

int Isbn[100];  
char titles[100][50];  
float price[100];  
int quantity[100];  
int countbook = 0;  

int totalinventory=0;


void addbook() {
    
    if (countbook >= 100) {
        printf("Inventory is full. No new book can be added.\n");
        return;
    }

    
    printf("--- Adding Book ---\n");
    printf("Enter title (use underscore for space): ");
    scanf("%s", titles[countbook]);
    printf("Enter ISBN: ");
    scanf("%d", &Isbn[countbook]);
    printf("Enter price: ");
    scanf("%f", &price[countbook]);
    printf("Enter quantity: ");
    scanf("%d", &quantity[countbook]);
    totalinventory += quantity[countbook];

    countbook++;  
    printf("Book added successfully! Total books in inventory: %d\n", totalinventory);
}


void processsale() {
    int isbn, index = -1,i;

    printf("--- Sale Process ---\n");
    printf("Enter ISBN number of book to purchase: ");
    scanf("%d", &isbn);

    
    for ( i = 0; i < countbook; i++) {
        if (Isbn[i] == isbn) {
            index = i;
            break;
        }
    }

    
    if (index != -1) {
        if (quantity[index] > 0) {
            quantity[index]--;  
            printf("Sale successful! One book sold. Remaining stock: %d\n", quantity[index]);
        } else {
            printf("Sale failed: No stock available.\n");
        }
    } else {
        printf("Sale failed: ISBN %d not found in the inventory.\n", isbn);
    }
}


void lowstockreport() {
	int i;
    printf("\n--- Low Stock Report ---\n");
    printf("Books with quantity less than 5:\n");

    int found = 0;
    for ( i = 0; i < countbook; i++) {
        if (quantity[i] < 5) {
            printf("Title: %s, ISBN: %d, Quantity: %d\n", titles[i], Isbn[i], quantity[i]);
            found = 1;
        }
    }

    if (!found) {
        printf("All books are well-stocked.\n");
    }
}

int main() {
    int choice;

    
    do {
        printf("\n--- Bookstore Management ---\n");
        printf("Enter your choice (1-4):\n");
        printf("1. Add new book details\n");
        printf("2. Low stock report\n");
        printf("3. Process sale\n");
        printf("4. Exit the system\n");

        scanf("%d", &choice);  

        
        switch (choice) {
            case 1:
                addbook();  
                break;
            case 2:
                lowstockreport();  
                break;
            case 3:
                processsale();  
                break;
            case 4:
                printf("Exiting the system.\n");  
                break;
            default:
                printf("Invalid choice. Please try again.\n");  
        }
    } while (choice != 4);  

    return 0;
}

