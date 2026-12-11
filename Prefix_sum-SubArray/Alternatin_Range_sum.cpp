#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    vector<long long> A(n + 1);

    for (int i = 1; i <= n; i++)
    {
        cin >> A[i];
    }

    vector<long long> P(n + 1, 0);

    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 1)
        {
            P[i] = P[i - 1] + A[i];
        }
        else
        {
            P[i] = P[i - 1] - A[i];
        }
    }

    while (q--)
    {
        int L, R;
        cin >> L >> R;

        long long ans = P[R] - P[L - 1];

        if (L % 2 == 0)
        {
            ans = -ans;
        }

        cout << ans << '\n';
    }

    return 0;
}