#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    vector<int> count(8, 0);
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        count[x]++;
    }
    int ans124 = 0;
    int ans126 = 0;
    int ans136 = 0;

    ans124 = count[4];
    count[1] -= ans124;
    count[2] -= ans124;
    count[4] -= ans124;

    ans136 = count[3];
    count[1] -= ans136;
    count[3] -= ans136;
    count[6] -= ans136;

    ans126 = count[2];
    count[1] -= ans126;
    count[2] -= ans126;
    count[6] -= ans126;

    if (count[1] != 0 || count[2] != 0 || count[3] != 0 || count[4] != 0 || 
        count[5] != 0 || count[6] != 0 || count[7] != 0) {
        cout << -1 << "\n";
        return 0;
    }

    for (int i = 0; i < ans124; i++) {
        cout << "1 2 4\n";
    }

    for (int i = 0; i < ans126; i++) {
        cout << "1 2 6\n";
    }
    for (int i = 0; i < ans136; i++) {
        cout << "1 3 6\n";
    }

    return 0;
}
