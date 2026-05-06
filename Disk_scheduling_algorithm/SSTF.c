#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, j;
    int head;
    int totalSeekTime = 0;

    printf("Enter the number of disk requests: ");
    scanf("%d", &n);

    int requests[n];
    int visited[n];

    printf("Enter the disk requests:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &requests[i]);
        visited[i] = 0; // mark all as not visited
    }

    printf("Enter the initial head position: ");
    scanf("%d", &head);

    printf("\n--- SSTF Disk Scheduling ---\n");

    for(i = 0; i < n; i++) {
        int minDistance = 100000;
        int index = -1;

        for(j = 0; j < n; j++) {
            if(!visited[j]) {
                int distance = abs(requests[j] - head);
                if(distance < minDistance) {
                    minDistance = distance;
                    index = j;
                }
            }
        }

        visited[index] = 1;
        totalSeekTime += minDistance;

        printf("Move from %d to %d with seek time %d\n", head, requests[index], minDistance);

        head = requests[index];
    }

    printf("\nTotal Seek Time = %d\n", totalSeekTime);
    printf("Average Seek Time = %.2f\n", (float)totalSeekTime / n);
     printf ("\nLab 8b: Samriddhi Gautam: BIT28\n");
    return 0;
}