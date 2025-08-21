#include <bits/stdc++.h>
using namespace std;

#define ull unsigned long long
#define ll long long
#define fr(i, a, b) for (int i = a; i < b; ++i)
#define frb(i, a, b) for (int i = a; i >= b; --i)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define sz(x) (int)(x).size()
#define nl << '\n'
#define line cout << '\n'
#define pf cout <<
const ll MOD = 1000000007;

ll modEX(ll base, ll exp, ll mod)
{
     ll result = 1;
     base %= mod;
     while (exp > 0)
     {
          if (exp & 1)
          {
               result = (result * base) % mod;
          }
          base = (base * base) % mod;
          exp >>= 1;
     }
     return result;
}
int main()
{
     ios::sync_with_stdio(false);
     cin.tie(nullptr);

     int t;
     cin >> t;
     while (t--)
     {
          ll a, b;
          cin >> a >> b;
          cout << modEX(a, b, MOD) nl;
     }

     return 0;
}
