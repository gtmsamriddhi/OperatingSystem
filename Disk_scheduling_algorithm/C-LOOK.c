#include <stdio.h>
#include <stdlib.h>

void sort(int arr[], int n) {
    int i, j, temp;
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n, head;
    int totalSeekTime = 0;

    printf("Enter number of requests: ");
    scanf("%d", &n);

    int req[n];

    printf("Enter the requests:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &req[i]);
    }
    printf("Enter initial head position: ");
    scanf("%d", &head);
    sort(req, n);
    printf("\n--- C-LOOK Disk Scheduling ---\n");
    int i, pos;
    for(i = 0; i < n; i++) {
        if(req[i] >= head) {
            pos = i;
            break;
        }
    }

    for(i = pos; i < n; i++) {
        totalSeekTime += abs(req[i] - head);
        printf("Move from %d to %d = %d\n", head, req[i], abs(req[i] - head));
        head = req[i];
    }

    if(pos > 0) {
        totalSeekTime += abs(head - req[0]);
        printf("Jump from %d to %d = %d\n", head, req[0], abs(head - req[0]));
        head = req[0];
    }

    for(i = 0; i < pos; i++) {
        totalSeekTime += abs(req[i] - head);
        printf("Move from %d to %d = %d\n", head, req[i], abs(req[i] - head));
        head = req[i];
    }
    printf("\nTotal Seek Time = %d\n", totalSeekTime);
    printf("Average Seek Time = %.2f\n", (float)totalSeekTime / n);
    printf ("\nLab 8f: Samriddhi Gautam: BIT28\n");
    return 0;
}