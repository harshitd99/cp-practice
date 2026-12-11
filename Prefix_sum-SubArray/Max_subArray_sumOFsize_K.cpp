#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<long long> arr(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> arr[i];
    }

    vector<long long> P(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        P[i] = P[i - 1] + arr[i];
    }

    long long ans = LLONG_MIN;

    for (int l = 1; l + k -1 <= n; l++)
    {
        int r = l + k - 1;
        long long sum = P[r] - P[l - 1];
        ans = max(ans, sum);
    }

    cout <<  ans << '\n';

    return 0;
}