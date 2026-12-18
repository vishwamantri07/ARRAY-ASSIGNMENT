#include <stdio.h>

int main() {
    int n, k, i;
    int arr[100000];
    long long windowSum = 0, maxSum;

    scanf("%d %d", &n, &k);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    if (n < k || k <= 0) {
        printf("-1");
        return 0;
    }

    // Calculate the first window sum
    for (i = 0; i < k; i++) {
        windowSum += arr[i];
    }

    maxSum = windowSum;

    // Slide the window
    for (i = k; i < n; i++) {
        windowSum = windowSum - arr[i - k] + arr[i];

        if (windowSum > maxSum) {
            maxSum = windowSum;
        }
    }

    printf("%lld", maxSum);

    return 0;
}