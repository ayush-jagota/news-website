#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Function to find the maximum number of days to invest
int maxInvestmentDays(int n, int d, const vector<int>& A) {
    vector<int> dp(n, 1);  // dp[i] stores the max number of investment days up to day i

    int max_days = 1;  // Initialize the maximum number of investment days

    for (int i = 1; i < n; ++i) {
        for (int j = max(0, i - d - 1); j < i; ++j) {
            if (A[i] > A[j]) {  // Check if the current day's investment value is greater
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
        max_days = max(max_days, dp[i]);  // Update the maximum number of days
    }

    return max_days;
}

int main() {
    int n, d;
    cout << "Enter number of days (n): ";
    cin >> n;
    cout << "Enter maximum allowable gap (d): ";
    cin >> d;

    vector<int> A(n);
    cout << "Enter investment values for each day:\n";
    for (int i = 0; i < n; ++i) {
        cin >> A[i];
    }

    int result = maxInvestmentDays(n, d, A);
    cout << "Maximum number of investment days: " << result << endl;

    return 0;
}
