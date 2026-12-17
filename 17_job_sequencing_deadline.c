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
Algorithm (Job Sequencing with Deadline - Greedy):
1. Sort all jobs in descending order of profit.
2. Find maxDeadline among all jobs and create a slot[] array of size maxDeadline
   marked empty (occupied[] = 0).
3. For each job in sorted order:
   a. Search backward from slot = (job.deadline - 1) down to 0.
   b. Place the job in the first free slot found, mark it occupied, and add profit.
Time Complexity: O(n^2) (or O(n log n) with DSU), Space Complexity: O(maxDeadline).

Diagram (Gantt Time Slots):
  Sorted Jobs: A(d=2, p=100), C(d=2, p=27), D(d=1, p=25), B(d=1, p=19), E(d=3, p=15)

  Time:    0 -------- 1 -------- 2 -------- 3
  Slots:   |    C     |    A     |    E     |
                (27)       (100)      (15)   --> Total Profit = 142

Sample Output:
Job sequence for maximum profit: C A E 
Total Profit = 142
*/
