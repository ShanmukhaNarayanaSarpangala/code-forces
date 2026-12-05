#include <iostream>
#include <string>

using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    // Each operation removes 2 clouds, so n must be even
    if (n % 2 != 0) {
        cout << "NO\n";
        return;
    }

    // Check if the string is strictly alternating ("0101..." or "1010...")
    bool alternating = true;
    for (int i = 1; i < n; ++i) {
        if (s[i] == s[i - 1]) {
            alternating = false;
            break;
        }
    }

    // Any even-length string that is not strictly alternating can be cleared
    if (!alternating) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}