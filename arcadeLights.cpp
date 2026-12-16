#include <iostream>
#include <string>

using namespace std;

void solve() {
    int n;
    string s, a, b;
    cin >> n >> s >> a >> b;

    int t = 0;
    int cnt_a = 0, cnt_b = 0;

    for (int i = 0; i < n; ++i) {
        cnt_a += (a[i] - '0') ^ t;
        cnt_b += (b[i] - '0') ^ t;

        if (i < n - 1 && s[i] == 'S') {
            t ^= 1;
        }
    }

    cout << (cnt_a == cnt_b ? "YES\n" : "NO\n");
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    if (cin >> T) {
        while (T--) {
            solve();
        }
    }
    return 0;
}