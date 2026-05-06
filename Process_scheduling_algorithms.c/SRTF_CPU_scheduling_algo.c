#include <stdio.h>
#include <limits.h>

int main() {
    int n;
    printf("Enter number of processes: ");
    scanf("%d", &n);
    int at[n], bt[n], rt[n], wt[n], tat[n];
    printf("Enter arrival time and burst time:\n");
    for(int i = 0; i < n; i++) {
        printf("P%d: ", i+1);
        scanf("%d %d", &at[i], &bt[i]);
        rt[i] = bt[i];
    }
    int complete = 0, t = 0, minm = INT_MAX, shortest = 0;
    int finish_time, check = 0;
    while(complete != n) {
        for(int i = 0; i < n; i++) {
            if(at[i] <= t && rt[i] < minm && rt[i] > 0) {
                minm = rt[i];
                shortest = i;
                check = 1;
            }
        }

        if(check == 0) {
            t++;
            continue;
        }
        rt[shortest]--;
        minm = rt[shortest];
        if(minm == 0) minm = INT_MAX;
        if(rt[shortest] == 0) {
            complete++;
            check = 0;
            finish_time = t + 1;
            wt[shortest] = finish_time - bt[shortest] - at[shortest];
            if(wt[shortest] < 0) wt[shortest] = 0;
        }
        t++;
    }
    float avg_wt = 0, avg_tat = 0;
    printf("\nProcess\tAT\tBT\tWT\tTAT\n");
    for(int i = 0; i < n; i++) {
        tat[i] = bt[i] + wt[i];
        avg_wt += wt[i];
        avg_tat += tat[i];
        printf("P%d\t%d\t%d\t%d\t%d\n", i+1, at[i], bt[i], wt[i], tat[i]);
    }
    printf("\nAvg WT = %.2f\n", avg_wt/n);
    printf("Avg TAT = %.2f\n", avg_tat/n);
    printf ("Lab 5c: Samriddhi Gautam: BIT28\n");
    return 0;
}