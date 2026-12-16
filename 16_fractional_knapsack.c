/* Q16. Fractional Knapsack Problem (Greedy Algorithm) */
#include <stdio.h>

struct Item {
    int id;
    double weight;
    double value;
    double ratio;
};

int main(void) {
    struct Item items[] = {
        {1, 10, 60, 0},
        {2, 20, 100, 0},
        {3, 30, 120, 0}
    };
    int n = sizeof(items) / sizeof(items[0]);
    double capacity = 50.0;

    for (int i = 0; i < n; i++) {
        items[i].ratio = items[i].value / items[i].weight;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (items[j].ratio > items[i].ratio) {
                struct Item temp = items[i];
                items[i] = items[j];
                items[j] = temp;
            }
        }
    }

    double totalValue = 0.0;
    double remaining = capacity;

    printf("Knapsack Capacity: %.0f\n", capacity);
    printf("Selected items:\n");

    for (int i = 0; i < n && remaining > 0; i++) {
        if (items[i].weight <= remaining) {
            printf("Item %d: 100%% (weight = %.0f, value = %.2f)\n",
                   items[i].id, items[i].weight, items[i].value);
            totalValue += items[i].value;
            remaining -= items[i].weight;
        } else {
            double fraction = remaining / items[i].weight;
            printf("Item %d: %.2f%% (weight = %.0f, value = %.2f)\n",
                   items[i].id, fraction * 100, remaining, items[i].value * fraction);
            totalValue += items[i].value * fraction;
            remaining = 0;
        }
    }

    printf("Maximum Profit = %.2f\n", totalValue);
    return 0;
}

/*
Sample Output:
Knapsack Capacity: 50
Selected items:
Item 1: 100% (weight = 10, value = 60.00)
Item 2: 100% (weight = 20, value = 100.00)
Item 3: 66.67% (weight = 20, value = 80.00)
Maximum Profit = 240.00
*/
