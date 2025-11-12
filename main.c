#include <stdio.h>

int main() {
    int customers, cust = 1, itm_no, qnty;
    float price, bill, total_income = 0;
    int total_sold = 0;
    int item_count[5] = {0};
    char items[5][20] = {"Coffee", "Tea", "Sandwich", "Burger", "Pastry"};
    int prices[5] = {50, 30, 80, 120, 60};

    printf("========== Café Order Management System ==========\n\n");
    printf("Item No.\tItem Name\tPrice\n");
    printf("1.\t\tCoffee\t\t₹50\n");
    printf("2.\t\tTea\t\t₹30\n");
    printf("3.\t\tSandwich\t₹80\n");
    printf("4.\t\tBurger\t\t₹120\n");
    printf("5.\t\tPastry\t\t₹60\n");

    printf("\nEnter total number of customers: ");
    scanf("%d", &customers);

    if (customers > 10) {
        printf("---- Max capacity is only 10 members ----\n");
        return 0;
    }

    while (cust <= customers) {
        float cust_bill = 0;
        printf("\n--- Customer %d ---\n", cust);

        int num_items, itm = 1;
        printf("Enter number of items: ");
        scanf("%d", &num_items);

        printf("Enter item number and quantity:\n");
        while (itm <= num_items) {
            scanf("%d %d", &itm_no, &qnty);

            if (itm_no < 1 || itm_no > 5) {
                printf("Invalid item number! Skipping...\n");
                itm++;
                continue;
            }

            price = prices[itm_no - 1];
            bill = price * qnty;
            cust_bill += bill;
            item_count[itm_no - 1] += qnty;
            total_sold += qnty;
            itm++;
        }

        printf("Total Bill for Customer %d: ₹%.0f\n", cust, cust_bill);
        total_income += cust_bill;
        cust++;
    }

    // Finding most and least ordered items
    int most = 0, least = 0;
    for (int i = 1; i < 5; i++) {
        if (item_count[i] > item_count[most])
            most = i;
        if (item_count[i] < item_count[least])
            least = i;
    }

    printf("\n========== Café Summary ==========\n");
    printf("Total Revenue: ₹%.0f\n", total_income);
    printf("Total Items Sold: %d\n", total_sold);
    printf("Most Ordered Item: %s (%d sold)\n", items[most], item_count[most]);
    printf("Least Ordered Item: %s (%d sold)\n", items[least], item_count[least]);
    printf("==================================\n");

    return 0;
}
