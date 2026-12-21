#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
#include <climits>

using namespace std;

const int MAXP = 32000;
vector<int> primes;

void sieve() {
    vector<bool> is_prime(MAXP + 1, true);
    is_prime[0] = is_prime[1] = false;
    for (int i = 2; i <= MAXP; ++i) {
        if (is_prime[i]) {
            primes.push_back(i);
            for (int j = i * i; j <= MAXP; j += i) {
                is_prime[j] = false;
            }
        }
    }
}

void solve() {
    long long a, b;
    cin >> a >> b;
    
    if (a == b) {
        cout << -1 << "\n";
        return;
    }
    
    long long g = std::gcd(a, b);
    long long da = a / g;
    long long db = b / g;
    long long ans = LLONG_MAX;
    
    auto check_prime = [&](long long p) {
        long long power = p;
        long long temp_g = g;
        while (temp_g % p == 0) {
            temp_g /= p;
            power *= p;
        }
        ans = min(ans, power);
    };
    
    // Factorize da
    for (int p : primes) {
        if (1LL * p * p > da) break;
        if (da % p == 0) {
            check_prime(p);
            while (da % p == 0) da /= p;
        }
    }
    if (da > 1) check_prime(da);
    
    // Factorize db
    for (int p : primes) {
        if (1LL * p * p > db) break;
        if (db % p == 0) {
            check_prime(p);
            while (db % p == 0) db /= p;
        }
    }
    if (db > 1) check_prime(db);
    
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    sieve();
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}