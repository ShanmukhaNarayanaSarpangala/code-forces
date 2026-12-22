#include <iostream>
#include <vector>

using namespace std;

bool canSort(const vector<int>& p, int l, int r, int mn, int mx) {
    if (l == r) {
        return true;
    }

    int mid = l + (r - l) / 2;
    int midVal = mn + (mx - mn) / 2;

    bool hasSmall = false, hasLarge = false;
    for (int i = l; i <= mid; ++i) {
        if (p[i] <= midVal) {
            hasSmall = true;
        } else {
            hasLarge = true;
        }
    }

    // If the left half mixes elements from both value halves, sorting is impossible
    if (hasSmall && hasLarge) {
        return false;
    }

    if (hasSmall) {
        // Left half has [mn, midVal], right half has [midVal + 1, mx]
        return canSort(p, l, mid, mn, midVal) &&
               canSort(p, mid + 1, r, midVal + 1, mx);
    } else {
        // Left half has [midVal + 1, mx], right half has [mn, midVal]
        // (After reversing [l, r], they swap places)
        return canSort(p, l, mid, midVal + 1, mx) &&
               canSort(p, mid + 1, r, mn, midVal);
    }
}

void solve() {
    int n;
    cin >> n;
    int len = 1 << n;
    vector<int> p(len);
    for (int i = 0; i < len; ++i) {
        cin >> p[i];
    }

    if (canSort(p, 0, len - 1, 1, len)) {
        cout << "yes\n";
    } else {
        cout << "no\n";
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