/* Q17. Job Sequencing with Deadline (Greedy Algorithm) */
#include <stdio.h>

struct Job {
    char id;
    int deadline;
    int profit;
};

int main(void) {
    struct Job jobs[] = {
        {'A', 2, 100},
        {'B', 1, 19},
        {'C', 2, 27},
        {'D', 1, 25},
        {'E', 3, 15}
    };
    int n = sizeof(jobs) / sizeof(jobs[0]);

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (jobs[j].profit > jobs[i].profit) {
                struct Job temp = jobs[i];
                jobs[i] = jobs[j];
                jobs[j] = temp;
            }
        }
    }

    int maxDeadline = 0;
    for (int i = 0; i < n; i++) {
        if (jobs[i].deadline > maxDeadline) {
            maxDeadline = jobs[i].deadline;
        }
    }

    char slot[maxDeadline];
    int occupied[maxDeadline];
    for (int i = 0; i < maxDeadline; i++) {
        occupied[i] = 0;
    }

    int totalProfit = 0;
    for (int i = 0; i < n; i++) {
        for (int t = jobs[i].deadline - 1; t >= 0; t--) {
            if (!occupied[t]) {
                occupied[t] = 1;
                slot[t] = jobs[i].id;
                totalProfit += jobs[i].profit;
                break;
            }
        }
    }

    printf("Job sequence for maximum profit: ");
    for (int i = 0; i < maxDeadline; i++) {
        if (occupied[i]) {
            printf("%c ", slot[i]);
        }
    }
    printf("\nTotal Profit = %d\n", totalProfit);
    return 0;
}

/*
Sample Output:
Job sequence for maximum profit: C A E 
Total Profit = 142
*/
