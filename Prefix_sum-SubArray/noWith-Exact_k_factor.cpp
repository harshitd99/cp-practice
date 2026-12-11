#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q, k ;
    cin >> n >> q >> k;
    int MAX = 100000;
    
    vector<long long> A(n + 1);

    for (int i = 1; i <= n; i++) {
        cin >> A[i];
    }

    vector<int> divisorCount(MAX + 1, 0);
    for (int i = 1; i <= MAX; i++) {
        for (int j = i; j <= MAX; j += i) {
            divisorCount[j]++;
        }
    }
        
    vector<long long> P(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        P[i] = P[i - 1] + (divisorCount[A[i]] == k);
    }
    
    while (q--) {
        int L, R;
        cin >> L >> R;

        cout << P[R] - P[L - 1] << '\n';
    }

    return 0;
}