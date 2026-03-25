#include <stdio.h>

int main() {
    int p, r, i, j, k;
    int alloc[5][5], max[5][5], need[5][5];
    int avail[5], finish[5] = {0}, safe[5], count = 0;

    printf("Enter number of departments: ");
    scanf("%d", &p);

    printf("Enter number of resources: ");
    scanf("%d", &r);

    printf("Enter Allocation Matrix:\n");
    for(i=0;i<p;i++)
        for(j=0;j<r;j++)
            scanf("%d",&alloc[i][j]);

    printf("Enter Maximum Matrix:\n");
    for(i=0;i<p;i++)
        for(j=0;j<r;j++)
            scanf("%d",&max[i][j]);

    printf("Enter Available Resources:\n");
    for(i=0;i<r;i++)
        scanf("%d",&avail[i]);

    // Need = Max - Allocation
    for(i=0;i<p;i++)
        for(j=0;j<r;j++)
            need[i][j] = max[i][j] - alloc[i][j];

    for(k=0;k<p;k++) {
        for(i=0;i<p;i++) {
            if(finish[i]==0) {
                int flag=1;
                for(j=0;j<r;j++) {
                    if(need[i][j] > avail[j]) {
                        flag=0;
                        break;
                    }
                }

                if(flag==1) {
                    for(j=0;j<r;j++)
                        avail[j] += alloc[i][j];

                    safe[count++] = i;
                    finish[i] = 1;
                }
            }
        }
    }

    if(count==p) {
        printf("System is Safe\nSafe Sequence: ");
        for(i=0;i<p;i++)
            printf("D%d ", safe[i]+1);
    } else {
        printf("System is Unsafe");
    }

    return 0;
}