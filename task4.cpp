#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long k;
    cin >> n >> k;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    long long total_triplets = 0;
    int r = 0;

    for (int l = 0; l < n; l++) {
        while (r < n && a[r] - a[l] <= k) {
            r++;
        }

        long long count = r - 1 - l;
        if (count >= 2) {
            total_triplets += (count * (count - 1)) / 2;
        }
    }
    cout << total_triplets << "\n";

    return 0;
}
