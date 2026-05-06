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

    int frames[f], ref[f];
    int pointer = 0, faults = 0;

    for(int i = 0; i < f; i++) {
        frames[i] = -1;
        ref[i] = 0;
    }

    for(int i = 0; i < n; i++) {
        int found = 0;

        // check hit
        for(int j = 0; j < f; j++) {
            if(frames[j] == pages[i]) {
                ref[j] = 1;
                found = 1;
                break;
            }
        }

        if(!found) {
            while(ref[pointer] == 1) {
                ref[pointer] = 0;
                pointer = (pointer + 1) % f;
            }

            frames[pointer] = pages[i];
            ref[pointer] = 1;

            pointer = (pointer + 1) % f;
            faults++;
        }

        printf("\nFrames after page %d: ", pages[i]);
        for(int j = 0; j < f; j++) {
            if(frames[j] != -1)
                printf("%d ", frames[j]);
            else
                printf("- ");
        }
    }
    printf("\n\nTotal Page Faults = %d\n", faults);
    printf ("\nLab 7d: Samriddhi Gautam: BIT28\n");
    return 0;
}