#include <bits/stdc++.h>
using namespace std;
#define FAST ios_base::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define ll long long
#define ld long double
#define YES cout << "YES\n"
#define NO cout << "NO\n"
#define nl '\n'

int main()
{
    FAST;
    int n, m, k;
    cin >> n >> m >> k;

    if (m >= n && k >= n)
        YES;
    else
        NO;

    return 0;
}