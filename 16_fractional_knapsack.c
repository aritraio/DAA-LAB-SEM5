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
Algorithm (Fractional Knapsack - Greedy):
1. Compute value-to-weight ratio (ratio[i] = value[i] / weight[i]) for each item.
2. Sort items in descending order of ratio.
3. Initialize totalValue = 0, remaining = capacity.
4. For each item i in sorted order:
   a. If items[i].weight <= remaining: take 100% of item i, add value,
      and subtract weight from remaining.
   b. Else: take fraction = remaining / items[i].weight, add value * fraction,
      set remaining = 0, and stop.
Time Complexity: O(n log n) for sorting, Space Complexity: O(1).

Diagram (Greedy Selection by Value/Weight Ratio, Capacity = 50):
  Item 1: w=10, v=60  (ratio=6.0) ---> Take 100% (w=10) | Rem = 40
  Item 2: w=20, v=100 (ratio=5.0) ---> Take 100% (w=20) | Rem = 20
  Item 3: w=30, v=120 (ratio=4.0) ---> Take 20/30 (66.67%) | Rem = 0

  Knapsack [======10======|===========20===========|=====20(part)=====] = 240.00

Sample Output:
Knapsack Capacity: 50
Selected items:
Item 1: 100% (weight = 10, value = 60.00)
Item 2: 100% (weight = 20, value = 100.00)
Item 3: 66.67% (weight = 20, value = 80.00)
Maximum Profit = 240.00
*/
