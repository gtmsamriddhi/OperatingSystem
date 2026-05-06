#include <stdio.h>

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

    int frames[f], freq[f], time[f];

    for(int i = 0; i < f; i++) {
        frames[i] = -1;
        freq[i] = 0;
        time[i] = 0;
    }

    int pageFaults = 0, counter = 0;

    for(int i = 0; i < n; i++) {
        int found = 0;

        // check if page already exists
        for(int j = 0; j < f; j++) {
            if(frames[j] == pages[i]) {
                freq[j]++;
                found = 1;
                break;
            }
        }

        // if not found → replacement needed
        if(!found) {
            int pos = -1;

            // check empty frame
            for(int j = 0; j < f; j++) {
                if(frames[j] == -1) {
                    pos = j;
                    break;
                }
            }

            if(pos == -1) {
                // find LFU
                int min = freq[0];
                pos = 0;

                for(int j = 1; j < f; j++) {
                    if(freq[j] < min) {
                        min = freq[j];
                        pos = j;
                    }
                    // tie breaker: least recent
                    else if(freq[j] == min && time[j] < time[pos]) {
                        pos = j;
                    }
                }
            }

            frames[pos] = pages[i];
            freq[pos] = 1;
            counter++;
            time[pos] = counter;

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
      printf ("\nLab 7e: Samriddhi Gautam: BIT28\n");
    return 0;
}