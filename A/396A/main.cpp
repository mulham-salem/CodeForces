#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1e9 + 7;

long long modpow(long long a, long long b) {
    long long res = 1;

    while (b > 0) {
        if (b % 2 == 1) {
            res = res * a % MOD;
        }

        a = a * a % MOD;
        b /= 2;
    }

    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    map<long long, int> factors;

    // Step 1: Prime factorization
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;

        for (long long p = 2; p * p <= x; p++) {
            while (x % p == 0) {
                factors[p]++;
                x /= p;
            }
        }

        if (x > 1) {
            factors[x]++;
        }
    }

    // Step 2: Find maximum exponent
    int maxExp = 0;

    for (auto [prime, exponent] : factors) {
        maxExp = max(maxExp, exponent);
    }

    int limit = n + maxExp - 1;

    // Step 3: Precompute factorials
    vector<long long> fact(limit + 1);
    vector<long long> invFact(limit + 1);

    fact[0] = 1;

    for (int i = 1; i <= limit; i++) {
        fact[i] = fact[i - 1] * i % MOD;
    }

    // Step 4: Precompute inverse factorials
    invFact[limit] = modpow(fact[limit], MOD - 2);

    for (int i = limit; i >= 1; i--) {
        invFact[i - 1] = invFact[i] * i % MOD;
    }

    // Step 5: Calculate answer
    long long ans = 1;

    for (auto [prime, exponent] : factors) {

        int e = exponent;

        long long ways = fact[n + e - 1];

        ways = ways * invFact[e] % MOD;
        ways = ways * invFact[n - 1] % MOD;

        ans = ans * ways % MOD;
    }

    cout << ans << '\n';

    return 0;
}
