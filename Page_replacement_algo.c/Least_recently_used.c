#include <stdio.h>

int findLRU(int time[], int f) {
    int min = time[0], pos = 0;

    for(int i = 1; i < f; i++) {
        if(time[i] < min) {
            min = time[i];
            pos = i;
        }
    }
    return pos;
}

int main() {
    int n, f;

    printf("Enter number of pages: ");
    scanf("%d", &n);

    int pages[n];

    printf("Enter page reference string:\n");
    for(int i = 0; i < n; i++)
        scanf("%d", &pages[i]);

    printf("Enter number of frames: ");
    scanf("%d", &f);

    int frames[f], time[f];

    for(int i = 0; i < f; i++) {
        frames[i] = -1;
        time[i] = 0;
    }

    int pageFaults = 0, counter = 0;

    for(int i = 0; i < n; i++) {
        int found = 0;

        // check if page already exists
        for(int j = 0; j < f; j++) {
            if(frames[j] == pages[i]) {
                found = 1;
                counter++;
                time[j] = counter;
                break;
            }
        }

        // if page not found
        if(!found) {
            int empty = -1;

            for(int j = 0; j < f; j++) {
                if(frames[j] == -1) {
                    empty = j;
                    break;
                }
            }

            counter++;

            if(empty != -1) {
                frames[empty] = pages[i];
                time[empty] = counter;
            } else {
                int pos = findLRU(time, f);
                frames[pos] = pages[i];
                time[pos] = counter;
            }

            pageFaults++;
        }

        printf("\nFrames after page %d: ", pages[i]);
        for(int j = 0; j < f; j++) {
            if(frames[j] != -1)
                printf("%d ", frames[j]);
            else
                printf("- ");
        }
    }

    printf("\n\nTotal Page Faults = %d\n", pageFaults);
    printf ("\nLab 7a: Samriddhi Gautam: BIT28\n");
    return 0;
}