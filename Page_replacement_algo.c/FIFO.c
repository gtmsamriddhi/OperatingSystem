#include <stdio.h>
int main() {

    int pages[30], frames[10], n, f;
    int i, j, k, pos = 0, faults = 0, found;
    printf("Enter number of pages: ");
    scanf("%d", &n);
    printf("Enter page reference string:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &pages[i]);
    }
    printf("Enter number of frames: ");
    scanf("%d", &f);
    // initialize frames
    for(i = 0; i < f; i++) {
        frames[i] = -1;
    }
    // FIFO logic
    for(i = 0; i < n; i++) {
        found = 0;
        // check if page already exists
        for(j = 0; j < f; j++) {
            if(frames[j] == pages[i]) {
                found = 1;
                break;
            }
        }
        // if not found, replace using FIFO
        if(!found) {
            frames[pos] = pages[i];
            pos = (pos + 1) % f;
            faults++;
        }
        // display frames
        printf("\nAfter page %d: ", pages[i]);
        for(k = 0; k < f; k++) {
            if(frames[k] != -1)
                printf("%d ", frames[k]);
            else
                printf("- ");
        }
    }

    printf("\n\nTotal Page Faults = %d\n", faults);
     printf ("\nLab 7a: Samriddhi Gautam: BIT28\n");
    return 0;
}