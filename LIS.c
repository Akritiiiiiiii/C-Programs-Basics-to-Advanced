/*
 * Program: Longest Increasing Subsequence (LIS)
 * Author: Akriti (for Hacktoberfest 2025)
 * Description: Finds the length of the LIS in an integer array using Dynamic Programming.
 */

#include <stdio.h>

int findLIS(int arr[], int n) {
    int lis[n];
    int max = 0;

    // Each element is at least an LIS of length 1
    for (int i = 0; i < n; i++)
        lis[i] = 1;

    // Compute optimized LIS values in a bottom-up manner
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (arr[i] > arr[j] && lis[i] < lis[j] + 1)
                lis[i] = lis[j] + 1;
        }
    }

    // Find maximum LIS length
    for (int i = 0; i < n; i++) {
        if (max < lis[i])
            max = lis[i];
    }

    return max;
}

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter elements: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int result = findLIS(arr, n);
    printf("Length of Longest Increasing Subsequence: %d\n", result);

    return 0;
}
