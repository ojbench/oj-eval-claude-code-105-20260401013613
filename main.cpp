#include <iostream>
#include <iomanip>
#include <cstring>

using namespace std;

// dp[i][j] = expected days to eat exactly j apples starting with i apples
double dp[25][25];

double solve(int n, int m) {
    // Base case: 0 days to eat 0 apples
    if (m == 0) return 0.0;

    // If already computed, return cached value
    if (dp[n][m] > 0) return dp[n][m];

    // Calculate expected days
    // On the first day, we can eat 1 to min(n, m) apples with probability 1/n each
    // E[n][m] = 1 + (1/n) * sum(E[n-j][m-j] for j in 1..min(n, m))
    double sum = 0.0;
    int max_eat = (n < m) ? n : m;  // min(n, m)

    for (int j = 1; j <= max_eat; j++) {
        sum += solve(n - j, m - j);
    }

    dp[n][m] = 1.0 + sum / n;
    return dp[n][m];
}

int main() {
    int n, m;
    cin >> n >> m;

    // Initialize dp array
    memset(dp, 0, sizeof(dp));

    double result = solve(n, m);

    // Output with 2 decimal places
    cout << fixed << setprecision(2) << result << endl;

    return 0;
}
