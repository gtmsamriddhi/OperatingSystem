#include <stdio.h>
#include <limits.h>

int main() {
    int n;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    int at[n], bt[n], pr[n], rt[n], wt[n];

    printf("Enter AT, BT, Priority:\n");
    for(int i = 0; i < n; i++) {
        printf("P%d: ", i+1);
        scanf("%d %d %d", &at[i], &bt[i], &pr[i]);
        rt[i] = bt[i];
    }

    int complete = 0, t = 0, min_pr = INT_MAX, shortest = -1;

    while(complete < n) {
        for(int i = 0; i < n; i++) {
            if(at[i] <= t && rt[i] > 0 && pr[i] < min_pr) {
                min_pr = pr[i];
                shortest = i;
            }
        }

        if(shortest == -1) {
            t++;
            continue;
        }
        rt[shortest]--;
        if(rt[shortest] == 0) {
            complete++;
            int finish = t + 1;
            wt[shortest] = finish - bt[shortest] - at[shortest];
            if(wt[shortest] < 0) wt[shortest] = 0;
            min_pr = INT_MAX;
        }
        t++;
    }
    float avg_wt = 0, avg_tat = 0;
    printf("\nProcess\tWT\tTAT\n");
    for(int i = 0; i < n; i++) {
        int tat = bt[i] + wt[i];
        avg_wt += wt[i];
        avg_tat += tat;
        printf("P%d\t%d\t%d\n", i+1, wt[i], tat);
    }
    printf("\nAvg WT = %.2f\n", avg_wt/n);
    printf("Avg TAT = %.2f\n", avg_tat/n);
    printf ("Lab 5f: Samriddhi Gautam: BIT28\n");
    return 0;
}