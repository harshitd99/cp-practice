#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q, k ;
    cin >> n >> q >> k;
    
    vector<long long> A(n + 1);

    for (int i = 1; i <= n; i++) {
        cin >> A[i];
    }
        
    vector<long long> P(n + 1, 0);

    for (int i = 1; i <= n; i++) {
        long long digit_sum = 0;
        long long x = A[i];

        while (x > 0) {
            digit_sum += x % 10;
            x /= 10;
        }   

        P[i] = P[i - 1] + (digit_sum == k);
    }
    
    while (q--) {
        int L, R;
        cin >> L >> R;

        cout << P[R] - P[L - 1] << '\n';
    }

    return 0;
}