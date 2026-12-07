#include <iostream>
#include <string>

using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    int run = 1;
    for (int i = 1; i < n; ++i) {
        if (s[i] == s[0]) {
            ++run;
        } else {
            break;
        }
    }

    cout << run << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}