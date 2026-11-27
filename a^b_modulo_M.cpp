#include<bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

// Iterative Code 
int powm(int a,int b,int m){
    int result = 1;
    while(b>0){
        if(b%2==1) result = (result * a)% m;
        a = (a * a) % m;
        b /= 2;
    }
    return result;
}

int inv(int a, int m){ // Inverse 
      return powm(a,m-2,m);
}

void solve(){
    int a,b,m;
    cin>>a>>b>>m;
    //cout<<powm(a,b,m)<<endl;

    cout<<inv(a,m)<<endl;

}

signed main(){

    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t= 1;
    //cin >> t;
    while(t--){
        solve();
    }
}