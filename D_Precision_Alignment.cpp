#include <bits/stdc++.h>
#define fastio()                      \
	ios_base::sync_with_stdio(false); \
	cin.tie(NULL);                    \
	cout.tie(NULL)
#define f(i, x, y) for (ll i = x; i < y; i++)
#define fr(i, x, y) for (ll i = x; i > y; i--)
#define pb push_back
#define ff first
// #define ss second
#define en '\n'
#define mp make_pair
#define vv vector
typedef long long ll;
using namespace std;

const ll mod = 998244353;

// ll modp(ll a, ll e){
//     ll ans=1;
//     while(e>0){
//         if(e&1) ans=(ans*a)%mod;
//         a = a*a %mod;
//         e>>=1;

//     }
//     return ans;
// }


void solve()
{
	ll n,k;
	cin>>n>>k;
	vv<pair<ll,ll>> v(n);
	ll l=4e18,r=4e18;
	f(i,0,n){
		ll a,b,c;
		cin>>a>>b>>c;

		ll s=a+b+c,p=0;
		l=min(l,s);
		if(a==b && b==c) r=min(r,s);
		p=(a<=b && b<=c && a!=c)*2*(min(b-a,c-b)+1);
		v[i]=mp(s,p);
	}
	r=min(r,l+k);
	auto ok=[&](ll x){
		ll z=0;
		for(auto [s,p]:v)
			if(x>s && (z+=x-s+p)>k) return false;
		return true;
	};
	while(l<r){
		ll m=(l+r+1)/2;
		if(ok(m)) l=m;
		else r=m-1;
	}
	cout<<l<<en;
} 

int main()
{
	fastio();
	int t = 1;
	cin >> t;
	while(t--)
    {
		solve();
	}
	return 0;
}