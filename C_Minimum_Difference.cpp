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
        vector<int> v;
        int c=b/a;
        if (a%2!=0) {
            for (int i=1;i<=a/2;i++){
                v.push_back(c-i);
                v.push_back(c+i);
            }
            v.push_back(c);
        } else {
            for (int i=1;i<a/2;i++){
                v.push_back(c-i);
                v.push_back(c+i);
            }
            v.push_back(c-a/2);
            v.push_back(c+a/2);
        }
        int ans=0;
        for(int i=1;i<a+1;i++){
            ans+=i;
        }
        if(ans>b){
            cout<<-1<<endl;
        }else{
            int d = 0;
            for (int i=0;i<a;i++){
                d+=v[i];
            }
            int diff=b-d;

            for (int i=a-diff;i<a;i++){
                v[i]++;
            }
            for (int i=0;i<a;i++){
                cout<<v[i]<<" ";
            }
            cout<<endl;
        }
    }

    return 0;
}


