/* mean_median_mode.c
   Procedural C implementation for Assignment 7.
   Compile: gcc -o mean_median_mode mean_median_mode.c
   Run: ./mean_median_mode
*/

#include <stdio.h>
#include <stdlib.h>

double mean(int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return (double)sum / n;
}

void sort_array(int arr[], int n) {
    // simple bubble sort (OK for small arrays)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
}

double median(int arr[], int n) {
    // Make a copy so original array isn't destroyed
    int *copy = malloc(n * sizeof(int));
    if (!copy) return 0.0;
    for (int i = 0; i < n; i++) copy[i] = arr[i];
    sort_array(copy, n);
    double med;
    if (n % 2 == 0) {
        med = (copy[n/2 - 1] + copy[n/2]) / 2.0;
    } else {
        med = copy[n/2];
    }
    free(copy);
    return med;
}

int mode(int arr[], int n) {
    int maxCount = 0;
    int modeVal = arr[0];
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) count++;
        }
        if (count > maxCount) {
            maxCount = count;
            modeVal = arr[i];
        }
    }
    return modeVal;
}

int main(void) {
    int nums[] = {1, 2, 2, 3, 4};
    int n = sizeof(nums) / sizeof(nums[0]);

    printf("Mean: %.2f\n", mean(nums, n));
    printf("Median: %.2f\n", median(nums, n));
    printf("Mode: %d\n", mode(nums, n));

    return 0;
}
