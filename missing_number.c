#include <stdio.h>

int main() {

    int arr[100], n;
    int expected_sum, actual_sum = 0;
    int missing;

    printf("Enter value of n: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n - 1);

    for (int i = 0; i < n - 1; i++) {

        scanf("%d", &arr[i]);

        actual_sum += arr[i];
    }

    // Formula: n(n+1)/2
    expected_sum = (n * (n + 1)) / 2;

    missing = expected_sum - actual_sum;

    printf("Missing number: %d\n", missing);

    return 0;
}
