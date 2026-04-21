#include <limits.h>

int getSecondLargest(int arr[], int n) 
{
    if (n < 2) return -1;  // or error handling

    int largest = INT_MIN;
    int second_largest = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        int x = arr[i];

        if (x > largest) {
            second_largest = largest;
            largest = x;
        }
        else if (x > second_largest && x != largest) {
            second_largest = x;
        }
    }

    if (second_largest == INT_MIN) {
        return -1; // no valid second largest
    }

    return second_largest;
}