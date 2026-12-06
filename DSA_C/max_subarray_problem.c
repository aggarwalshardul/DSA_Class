#include <stdio.h>

int main() {

    int arr[100], n, i;
    int currentSum, maxSum;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    currentSum = arr[0];
    maxSum = arr[0];

    for(i = 1; i < n; i++) {

        // Start new subarray or continue old one
        if(arr[i] > currentSum + arr[i]) {
            currentSum = arr[i];
        }
        else {
            currentSum = currentSum + arr[i];
        }

        // Update maximum sum
        if(currentSum > maxSum) {
            maxSum = currentSum;
        }
    }

    printf("Maximum Subarray Sum = %d", maxSum);

    return 0;
}