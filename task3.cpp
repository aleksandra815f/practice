#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> dp(n + 1);

    dp[1] = 0;

    for (int i = 2; i <= n; i++) {
        
        long long cost = i + dp[i - 1];

        if (i % 2 == 0) {
            cost = min(cost, i + dp[i / 2]);
        }

        if (i % 3 == 0) {
            cost = min(cost, i + dp[i / 3]);
        }
        dp[i] = cost;
    }

    cout << dp[n] << endl;

    return 0;
}
