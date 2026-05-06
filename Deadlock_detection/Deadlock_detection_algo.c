#include <stdio.h>

int main() {
    int n, m;
    printf("Enter number of processes and resources: ");
    scanf("%d %d", &n, &m);

    int alloc[n][m], req[n][m], avail[m];

    printf("Enter Allocation matrix:\n");
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            scanf("%d",&alloc[i][j]);

    printf("Enter Request matrix:\n");
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            scanf("%d",&req[i][j]);

    printf("Enter Available resources:\n");
    for(int j=0;j<m;j++)
        scanf("%d",&avail[j]);

    int finish[n];
    for(int i=0;i<n;i++) finish[i]=0;

    int changed = 1;

    while(changed) {
        changed = 0;
        for(int i=0;i<n;i++) {
            if(!finish[i]) {
                int j;
                for(j=0;j<m;j++)
                    if(req[i][j] > avail[j])
                        break;

                if(j==m) {
                    for(int k=0;k<m;k++)
                        avail[k] += alloc[i][k];

                    finish[i] = 1;
                    changed = 1;
                }
            }
        }
    }

    int deadlock = 0;
    printf("\nDeadlocked processes: ");
    for(int i=0;i<n;i++) {
        if(!finish[i]) {
            printf("P%d ", i);
            deadlock = 1;
        }
    }

    if(!deadlock)
    printf("None (No Deadlock)");
    printf ("\nLab 6b: Samriddhi Gautam: BIT28\n");
    return 0;
}