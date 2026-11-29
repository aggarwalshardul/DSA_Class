#include <stdio.h>

int main() {
    int n, i;
    int start[100], finish[100];

    printf("Enter number of activities: ");
    scanf("%d", &n);

    printf("Enter start and finish time:\n");

    for(i = 0; i < n; i++) {
        scanf("%d %d", &start[i], &finish[i]);
    }

    printf("Selected activities:\n");

    int last = 0;

    printf("Activity %d\n", last + 1);

    for(i = 1; i < n; i++) {

        if(start[i] >= finish[last]) {

            printf("Activity %d\n", i + 1);

            last = i;
        }
    }

    return 0;
}