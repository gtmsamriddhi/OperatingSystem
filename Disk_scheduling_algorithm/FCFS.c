#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int head;
    int totalSeekTime = 0;

    printf("Enter the number of disk requests: ");
    scanf("%d", &n);

    int requests[n];

    printf("Enter the disk requests:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &requests[i]);
    }

    printf("Enter the initial head position: ");
    scanf("%d", &head);

    printf("\n--- FCFS Disk Scheduling ---\n");

    for(i = 0; i < n; i++) {
        int distance = abs(requests[i] - head);
        totalSeekTime += distance;

        printf("Move from %d to %d with seek time %d\n", head, requests[i], distance);

        head = requests[i];
    }

    printf("\nTotal Seek Time = %d\n", totalSeekTime);
    printf("Average Seek Time = %.2f\n", (float)totalSeekTime / n);
    printf ("\nLab 8a: Samriddhi Gautam: BIT28\n");
    return 0;
}