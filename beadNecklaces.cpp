#include <iostream>
#include <algorithm>

using namespace std;

void solve() {
    long long n;
    cin >> n;

    long long ans = 1;

    for (int p : {2, 3, 5, 7}) {
        if (n % p == 0) {
            ans = max(ans, n / p);
            break;
        }
    }

    if (n >= 31) {
        ans = max(ans, (n - 13) / 6);
    }

    cout << ans << "\n";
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