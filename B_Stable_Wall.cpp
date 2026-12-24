#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

const int MOD = 1e9 + 7;
// const int MOD = 998244353;

int gcdll(int a, int b){
    while(b){
        a %= b;
        swap(a, b);
    }
    return a;
}

int lcmll(int a, int b){
    return a / gcdll(a, b) * b;
}

int power(int a, int b){
    int ans = 1;
    while(b){
        if(b & 1) ans *= a;
        a *= a;
        b >>= 1;
    }
    return ans;
}

bool isPrime(int n){
    if(n < 2) return false;
    for(int i = 2; i * i <= n; i++)
        if(n % i == 0) return false;
    return true;
}

bool isPowerOfTwo(int n){
    return n > 0 && (n & (n - 1)) == 0;
}

int ncr(int n, int r){
    if(r > n || r < 0) return 0;
    if(r > n - r) r = n - r;

    int ans = 1;
    for(int i = 1; i <= r; i++)
        ans = ans * (n - i + 1) / i;

    return ans;
}

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

#ifdef shubhamkumarco
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
#endif

    int t;
    cin >> t;

    while(t--){
        int a,b;
        cin>>a>>b;

        string l[101];
        int c[101];
        bool u[101];

        for(int i=0;i<a;i++){
            cin>>l[i];
            c[i]=0;
            u[i]=false;
            for(int j=0;j<b;j++){
                if(l[i][j]=='#'){
                    c[i]++;
                } 
            }
        }

        for(int i=0;i<a;i++){
            for(int j=i+1;j<a;j++){
                if(c[i]<c[j]){
                    swap(c[i],c[j]);
                    swap(l[i],l[j]);
                }
            }
        }

        int ans=1;
        for(int i=1;i<a;i++){
            for(int j=0;j<b;j++){
                if(l[i][j]=='#' && l[i-1][j]!='#'){
                    ans=0;
                    break;
                }
            }
            if(ans==0){
                break;
            }
        }

        if(ans==1){
            cout<<"YES"<<endl;
        } else {
            cout<<"NO"<<endl;
        }
    }
}


