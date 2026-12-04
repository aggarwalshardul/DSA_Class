#include <stdio.h>

int main() {
    int n, i, j;
    float capacity, totalProfit = 0;

    float weight[100], profit[100], ratio[100];
    float temp;

    printf("Enter number of items: ");
    scanf("%d", &n);

    printf("Enter weights:\n");
    for(i = 0; i < n; i++) {
        scanf("%f", &weight[i]);
    }

    printf("Enter profits:\n");
    for(i = 0; i < n; i++) {
        scanf("%f", &profit[i]);
    }

    printf("Enter knapsack capacity: ");
    scanf("%f", &capacity);

    // Calculate profit/weight ratio
    for(i = 0; i < n; i++) {
        ratio[i] = profit[i] / weight[i];
    }

    // Sort according to decreasing ratio
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - i - 1; j++) {

            if(ratio[j] < ratio[j + 1]) {

                temp = ratio[j];
                ratio[j] = ratio[j + 1];
                ratio[j + 1] = temp;

                temp = weight[j];
                weight[j] = weight[j + 1];
                weight[j + 1] = temp;

                temp = profit[j];
                profit[j] = profit[j + 1];
                profit[j + 1] = temp;
            }
        }
    }

    // Fill the knapsack
    for(i = 0; i < n; i++) {

        if(weight[i] <= capacity) {
            capacity = capacity - weight[i];
            totalProfit = totalProfit + profit[i];
        }
        else {
            totalProfit = totalProfit +
                          profit[i] * (capacity / weight[i]);

            break;
        }
    }

    printf("Maximum Profit = %.2f", totalProfit);

    return 0;
}