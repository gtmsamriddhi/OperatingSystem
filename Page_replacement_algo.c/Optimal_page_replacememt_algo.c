#include <stdio.h>

int findOptimal(int pages[], int frames[], int n, int index, int f) {
    int res = -1, farthest = index;

    for(int i = 0; i < f; i++) {
        int j;
        for(j = index; j < n; j++) {
            if(frames[i] == pages[j]) {
                if(j > farthest) {
                    farthest = j;
                    res = i;
                }
                break;
            }
        }

        // if page is never used again
        if(j == n)
            return i;
    }

    return (res == -1) ? 0 : res;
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

    int frames[f];
    for(int i = 0; i < f; i++)
        frames[i] = -1;

    int pageFaults = 0;

    for(int i = 0; i < n; i++) {
        int found = 0;

        // check if page already exists
        for(int j = 0; j < f; j++) {
            if(frames[j] == pages[i]) {
                found = 1;
                break;
            }
        }

        if(!found) {
            int empty = -1;

            for(int j = 0; j < f; j++) {
                if(frames[j] == -1) {
                    empty = j;
                    break;
                }
            }

            if(empty != -1) {
                frames[empty] = pages[i];
            } else {
                int pos = findOptimal(pages, frames, n, i+1, f);
                frames[pos] = pages[i];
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
    printf ("\nLab 7b: Samriddhi Gautam: BIT28\n");
    return 0;
}