/*
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }

    for (int l = 0; l < n; l++) {
        for (int r = l; r < n; r++) {
            int sum = 0;
            for (int i = l; i <= r; i++) {
                sum += arr[i];
            }
            cout << sum << '\n';
        }
    }

    return 0;
}

*/

// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n;
//     cin >> n;

//     vector<int> arr(n + 1);
//     for (int i = 1; i <= n; i++){
//         cin >> arr[i];
//     }

//     vector<int> P(n + 1, 0);
//     for (int i = 1; i <= n; i++) {
//         P[i] = P[i - 1] + arr[i];
//     }

//     for (int l = 1; l <= n; l++) {
//         for (int r = l; r <= n; r++) {
//             int sum;
//             if (l == 0) {
//                 sum = P[r];
//             } else {
//                 sum = P[r] - P[l - 1];
//             }
//             cout << sum << '\n';
//         }
//     }

//     return 0;
// }

/*
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }

    for (int l = 0; l < n; l++) {
        for (int r = l; r < n; r++) {
            int sum = 0;
            for (int i = l; i <= r; i++) {
                sum += arr[i];
            }
            cout << sum << '\n';
        }
    }

    return 0;
}
*/

// better approach O(n^2)

/*
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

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

    long long ans = 0;

    for (int l = 1; l <= n; l++)
    {
        long long sum = 0;
        for (int r = l; r <= n; r++)
        {
            if (l == 0) {
                sum = P[r];
            } else {
                sum = P[r] - P[l - 1];
            }
            ans += sum;
        }
    }
    cout <<  ans << '\n';

    return 0;
}
    */

//  optimal approach O (n)

#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<long long> arr(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> arr[i];
    }

    long long ans = 0;

    for (int i = 1; i <= n; i++)
    {
        ans += 1LL * i * (n - i + 1) * arr[i];
    }
    cout << ans << '\n';

    return 0;
}