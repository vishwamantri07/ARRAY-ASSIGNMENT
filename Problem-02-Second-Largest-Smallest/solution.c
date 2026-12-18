#include <stdio.h>

int main() {
    int n, i, arr[1000];

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int max = arr[0], min = arr[0];

    for (i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i];

        if (arr[i] < min)
            min = arr[i];
    }

    int hasSL = 0, hasSS = 0;
    int secondLargest = 0, secondSmallest = 0;

    for (i = 0; i < n; i++) {
        if (arr[i] < max && (!hasSL || arr[i] > secondLargest)) {
            secondLargest = arr[i];
            hasSL = 1;
        }

        if (arr[i] > min && (!hasSS || arr[i] < secondSmallest)) {
            secondSmallest = arr[i];
            hasSS = 1;
        }
    }

    if (!hasSL || !hasSS) {
        printf("Not enough distinct elements");
        return 0;
    }

    printf("Second largest: %d\n", secondLargest);
    printf("Second smallest: %d", secondSmallest);

    return 0;
}