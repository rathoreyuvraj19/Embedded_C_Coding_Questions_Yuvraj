
// https://www.geeksforgeeks.org/dsa/find-the-missing-number/#approach-1-using-summation-formula
//M1: Traverse array N times for each number 1 to N, time o(N^2)

//M2: Using Hash Map time O(n) time and O(n) space 
int findMissing(int arr[], int n)  
{
    int temp[n + 1];  // index 0 unused

    // Initialize
    for (int i = 0; i <= n; i++) {
        temp[i] = 0;
    }

    // Mark present elements
    for (int i = 0; i < n - 1; i++) {
        temp[arr[i]] = 1;
    }

    // Find missing number
    for (int i = 1; i <= n; i++) {
        if (temp[i] == 0) {
            return i;
        }
    }

    return -1;
}

//M3: sum of N terms
// ✔ Correct if:
// Array contains numbers from 1 to N
// Exactly one number is missing
// Array size is n-1
int findMissing(int arr[], int n)  
{
    int expected_sum = n*(n+1)/2;
    int cal_sum = 0;
    for(int i=0 ; i < n ; i++){
    	cal_sum += arr[i];
    }
    return expected_sum - cal_sum;
}

//M4: XOR Approach O(n) time and o(1) space
int missingNum(vector<int>& arr) {
    int n = arr.size() + 1;
    int xor1 = 0, xor2 = 0;

    // XOR all array elements
    for (int i = 0; i < n - 1; i++) {
        xor2 ^= arr[i];
    }

    // XOR all numbers from 1 to n
    for (int i = 1; i <= n; i++) {
        xor1 ^= i;
    }

    // Missing number is the XOR of xor1 and xor2
    return xor1 ^ xor2;
}

