#include <iostream>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n;
    long long x;
    cin >> n >> x;
 
    long long cur_max = 0;
    long long orig_sum = 0;
    long long upgrade_sum = 0; // sum of max(0, x - P_j)
 
    for (int i = 0; i < n; ++i) {
        long long a;
        cin >> a;
        cur_max = max(cur_max, a);
        orig_sum += cur_max;
 
        if (cur_max < x) {
            upgrade_sum += (x - cur_max);
        }
 
        long long ans = orig_sum + max(cur_max, x + upgrade_sum);
        cout << ans << (i + 1 == n ? "" : " ");
    }
    cout << "\n";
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