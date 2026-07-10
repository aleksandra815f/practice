#include <bits/stdc++.h>
using namespace std;

using ll = long long;

// Функция длины пересечения двух отрезков
ll len(ll x1, ll x2, ll a1, ll a2) {
    ll L = max(x1, a1);
    ll R = min(x2, a2);
    return max(R - L, 0LL);
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll x1, x2, y1, y2;          // первый прямоугольник
    ll a1, a2, b1, b2;          // второй
    cin >> x1 >> y1 >> x2 >> y2;
    cin >> a1 >> b1 >> a2 >> b2;

    if (x1 > x2) swap(x1, x2);
    if (y1 > y2) swap(y1, y2);
    if (a1 > a2) swap(a1, a2);
    if (b1 > b2) swap(b1, b2);

    ll S1 = (x2 - x1) * (y2 - y1);
    ll S2 = (a2 - a1) * (b2 - b1);
    ll inter = len(x1, x2, a1, a2) * len(y1, y2, b1, b2);

    cout << S1 + S2 - inter << '\n';
    return 0;
}