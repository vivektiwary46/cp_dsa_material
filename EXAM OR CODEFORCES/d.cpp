#include <bits/stdc++.h>
using namespace std;
#define int long long

const int MAX_N = 1e6;
vector<int> primes; 

void sieve() {
    vector<bool> is_prime(MAX_N + 1, true);
    is_prime[0] = is_prime[1] = false;
    
    for (int i = 2; i <= MAX_N; i++) {
        if (is_prime[i]) {
            primes.push_back(i);
            for (int j = i * i; j <= MAX_N; j += i) {
                is_prime[j] = false;
            }
        }
    }
}

// Generate numbers with exactly 4 divisors
vector<int> generate_numbers_with_four_divisors() {
    vector<int> numbers;
    
    // Case 1: Numbers of the form p^3 (where p is prime)
    for (int p : primes) {
        if (p * p * p > MAX_N) break;
        numbers.push_back(p * p * p); // 4 divisors: 1, p, p^2, p^3
    }
    
    // Case 2: Numbers of the form p * q (where p and q are distinct primes)
    for (int i = 0; i < primes.size(); i++) {
        for (int j = i + 1; j < primes.size(); j++) {
            int n = primes[i] * primes[j];
            if (n > MAX_N) break;
            numbers.push_back(n); // 4 divisors: 1, p, q, p*q
        }
    }
    
    sort(numbers.begin(), numbers.end());
    return numbers;
}

// Check if the differences between divisors of the number are >= d
bool valid(int n, int d) {
    vector<int> divisors;
    for (int i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            divisors.push_back(i);
            if (i != n / i) divisors.push_back(n / i);
        }
    }
    sort(divisors.begin(), divisors.end());
    
    for (int i = 1; i < divisors.size(); i++) {
        if (divisors[i] - divisors[i - 1] < d) {
            return false;
        }
    }
    return true;
}

void solve(const vector<int>& numbers_with_four_divisors, int d) {
    // Iterate through precomputed numbers
    for (int num : numbers_with_four_divisors) {
        if (valid(num, d)) {
            cout << num << "\n";
            return;
        }
    }
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Precompute primes and numbers with exactly 4 divisors
    sieve();
    vector<int> numbers_with_four_divisors = generate_numbers_with_four_divisors();

    int t;
    cin >> t;
    while (t--) {
        int d;
        cin >> d;
        solve(numbers_with_four_divisors, d);
    }

    return 0;
}
