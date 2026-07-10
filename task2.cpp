#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll M = 1000000007LL;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, a;
    cin >> n >> a;

    ll max1 = -1, max2 = -1;

    for (ll i = 0; i < n; ++i) {
        // Генерируем следующее число: a = a * 5 % M
        a = a * 5;
        if (a >= 2 * M) a -= 2 * M;
        if (a >= 2 * M) a -= 2 * M;
        if (a >= M) a -= M;

        // Обновляем два максимума
        ll cur = a;
        if (cur > max1) {
            max2 = max1;
            max1 = cur;
        } else if (cur > max2) {
            max2 = cur;
        }
    }

    // Выводим в порядке возрастания
    cout << max2 << ' ' << max1 << '\n';
    return 0;
}