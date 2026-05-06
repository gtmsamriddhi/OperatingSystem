#include <stdio.h>
int main() {
    
    int n;
    printf("Enter number of processes: ");
    scanf("%d", &n);
    int bt[n], pr[n], wt[n], tat[n], p[n];
    printf("Enter burst time and priority:\n");
    for(int i = 0; i < n; i++) {
        printf("P%d: ", i+1);
        scanf("%d %d", &bt[i], &pr[i]);
        p[i] = i+1;
    }
    // sort by priority
    for(int i = 0; i < n-1; i++) {
        for(int j = i+1; j < n; j++) {
            if(pr[i] > pr[j]) {
                int temp;

                temp = pr[i]; pr[i] = pr[j]; pr[j] = temp;
                temp = bt[i]; bt[i] = bt[j]; bt[j] = temp;
                temp = p[i]; p[i] = p[j]; p[j] = temp;
            }
        }
    }

    wt[0] = 0;
    for(int i = 1; i < n; i++)
        wt[i] = wt[i-1] + bt[i-1];

    float avg_wt = 0, avg_tat = 0;

    printf("\nProcess\tBT\tPR\tWT\tTAT\n");
    for(int i = 0; i < n; i++) {
        tat[i] = wt[i] + bt[i];
        avg_wt += wt[i];
        avg_tat += tat[i];
        printf("P%d\t%d\t%d\t%d\t%d\n", p[i], bt[i], pr[i], wt[i], tat[i]);
    }
    printf("\nAvg WT = %.2f\n", avg_wt/n);
    printf("Avg TAT = %.2f\n", avg_tat/n);
    printf ("Lab 5e: Samriddhi Gautam: BIT28\n");
    return 0;
}