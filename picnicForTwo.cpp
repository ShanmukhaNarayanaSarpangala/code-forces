#include <iostream>
#include <numeric>

using namespace std;

void solve() {
    long long l, a, b;
    cin >> l >> a >> b;

    long long ga = gcd(l, a);
    long long gb = gcd(l, b);
    long long common_step = lcm(ga, gb);

    cout << l / common_step << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}