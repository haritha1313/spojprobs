#include<bits/stdc++.h>
using namespace std;
#define fast ios_base::sync_with_stdio(false);	cin.tie(NULL);	cout.tie(NULL);
#define ll long long
#define pb push_back
#define fi first
#define se second
#define pii pair<ll,ll>
#define INF 0x3f3f3f3f
#define mod 1000000000
#define testcases() ll t; cin>>t; while(t--)
#define debug1(x) cout<<#x<<" "<<x<<"\n";
#define debug2(x,y) cout<<#x<<" "<<x<<" "<<#y<<" "<<y<<"\n";
#define debug3(x,y,z) cout<<#x<<" "<<x<<" "<<#y<<" "<<y<<" "<<#z<<" "<<z<<"\n";

//----------------------------------------------------------------------------------------------------------------------------------------------------

ll k;
vector<ll> b;
vector<ll> c;
vector<vector<ll>> base;

vector<vector<ll>> mult(vector<vector<ll>> v1, vector<vector<ll>> v2)
{
	vector<vector<ll>> ans(k,vector<ll> (k,0));
	for(ll x=0;x<k;x++)
		for(ll y=0;y<k;y++)
			for(ll z=0;z<k;z++)
				ans[x][y]=((ans[x][y])%mod+((v1[x][z]*v2[z][y])%mod))%mod;
	return ans;
}

vector<vector<ll>> get_power(ll n)
{
	if(n==1)
		return base;
	vector<vector<ll>> v=get_power(n/2);
	v=mult(v,v);
	if(n%2)
		v=mult(v,base);
	return v;
}

ll func(ll n)
{
	if(n<=k)
		return b[n-1]%mod;
	vector<vector<ll>> v=get_power(n-k);
	ll ans=0;
	for(int i=0;i<k;i++)
		ans=(ans+(v[0][i]*b[k-i-1])%mod)%mod;
	return ans;
}

int main()
{
	fast;
    testcases()
    {
    	b.clear();
    	c.clear();
    	base.clear();
        cin>>k;
        b.resize(k);
        c.resize(k);
        for(int i=0;i<k;i++)
            cin>>b[i];
        for(int i=0;i<k;i++)
            cin>>c[i];
        base.resize(k,vector<ll> (k,0));
        for(int i=0;i<k;i++)
            base[0][i]=c[i];
        for(int i=1;i<k;i++)
            base[i][i-1]=1;
        ll n;
        cin>>n;
        cout<<func(n)<<"\n";
    }
	return 0;
}