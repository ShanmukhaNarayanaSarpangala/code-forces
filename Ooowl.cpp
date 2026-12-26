#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    // Find the rightmost occurrence of 'l'
    int last_l = -1;
    for (int i = n - 1; i >= 0; --i) {
        if (s[i] == 'l') {
            last_l = i;
            break;
        }
    }

    int ans = 0;
    int pref_o = (s[0] == 'o' ? 1 : 0);

    // Try every valid position i for 'w' (must have at least 1 char before and 1 char after)
    for (int i = 1; i <= n - 2; ++i) {
        int cost_w = (s[i] == 'w' ? 0 : 1);
        int cost_l = (last_l > i ? 0 : 1);
        int cost_wl = cost_w + cost_l;

        if (cost_wl <= k) {
            int rem = k - cost_wl;
            // We have i characters before index i
            int max_o = min(i, pref_o + rem);
            if (max_o >= 1) {
                ans = max(ans, max_o + 2);
            }
        }

        if (s[i] == 'o') {
            pref_o++;
        }
    }

    cout << ans << "\n";
}

int main() {
    // Fast I/O for Codeforces constraints (sum of n <= 10^6)
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}