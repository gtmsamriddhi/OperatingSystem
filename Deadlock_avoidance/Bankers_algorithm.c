#include <stdio.h>

int main() {
    int n, m;
    printf("Enter number of processes and resources: ");
    scanf("%d %d", &n, &m);

    int alloc[n][m], max[n][m], need[n][m], avail[m];

    printf("Enter Allocation matrix:\n");
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            scanf("%d",&alloc[i][j]);

    printf("Enter Max matrix:\n");
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            scanf("%d",&max[i][j]);

    printf("Enter Available resources:\n");
    for(int j=0;j<m;j++)
        scanf("%d",&avail[j]);

    // Calculate Need
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            need[i][j] = max[i][j] - alloc[i][j];

    int finish[n], safeSeq[n];
    for(int i=0;i<n;i++) finish[i]=0;

    int count = 0;

    while(count < n) {
        int found = 0;
        for(int i=0;i<n;i++) {
            if(!finish[i]) {
                int j;
                for(j=0;j<m;j++)
                    if(need[i][j] > avail[j])
                        break;

                if(j==m) {
                    for(int k=0;k<m;k++)
                        avail[k] += alloc[i][k];

                    safeSeq[count++] = i;
                    finish[i] = 1;
                    found = 1;
                }
            }
        }
        if(!found) break;
    }

    if(count == n) {
        printf("\nSystem is SAFE\nSafe sequence: ");
        for(int i=0;i<n;i++)
            printf("P%d ", safeSeq[i]);
    } else {
        printf("\nSystem is UNSAFE (Deadlock possible)\n");
    }
     printf ("Lab 6a: Samriddhi Gautam: BIT28\n");
    return 0;
}