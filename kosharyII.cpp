#include <iostream>

using namespace std;

void solve() {
    long long x, k;
    cin >> x >> k;

    // Minimum sum: 1, 2, 1, 2, ... -> floor(3k / 2)
    long long min_sum = (3 * k) / 2;

    // Maximum sum: 3, 2, 3, 2, ... -> floor((5k + 1) / 2)
    long long max_sum = (5 * k + 1) / 2;

    if (x >= min_sum && x <= max_sum) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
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