#include <iostream>
#include <vector>
#include <unordered_map>
#include <chrono>

using namespace std;

struct CustomHash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15ULL;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
        x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
        return x ^ (x >> 31);
    }

    size_t operator()(long long x) const {
        static const uint64_t FIXED_RANDOM =
            chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(static_cast<uint64_t>(x) + FIXED_RANDOM);
    }
};

void solve() {
    int n;
    cin >> n;
    vector<long long> pref(n + 1, 0);
    for (int i = 1; i <= n; ++i) {
        long long x;
        cin >> x;
        pref[i] = pref[i - 1] + x;
    }

    long long S = pref[n];
    long long ans = 0;

    unordered_map<long long, long long, CustomHash> freq;
    freq.reserve(n * 2);
    freq.max_load_factor(0.25f);

    // i = 1 is the first valid left split point
    freq[pref[1]]++;

    for (int j = 2; j < n; ++j) {
        long long Pj = pref[j];
        long long denom = S + 1 - Pj;

        if (denom == 0) {
            // Equation: Pi * 0 = Pj. Valid for all j - 1 previous i's iff Pj == 0
            if (Pj == 0) {
                ans += (j - 1);
            }
        } else if (Pj % denom == 0) {
            long long target_Pi = Pj / denom;
            auto it = freq.find(target_Pi);
            if (it != freq.end()) {
                ans += it->second;
            }
        }

        freq[Pj]++;
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}