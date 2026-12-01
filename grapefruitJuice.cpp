#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

void solve() {
    int n, k;
    long long p;
    cin >> n >> k >> p;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    // Sort in ascending order so the lowest-value fruits are grouped first
    sort(a.begin(), a.end());

    long long total_joy = 0;
    int i = 0;

    // Evaluate each complete group of k grapefruits
    while (i + k <= n) {
        long long group_sum = 0;
        for (int j = 0; j < k; ++j) {
            group_sum += a[i + j];
        }
        // Take the better option: juice (p) or eating fresh (group_sum)
        total_joy += max(p, group_sum);
        i += k;
    }

    // Any remaining fruits (< k) must be eaten fresh
    while (i < n) {
        total_joy += a[i];
        ++i;
    }

    cout << total_joy << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}