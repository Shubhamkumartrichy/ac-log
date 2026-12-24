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
        int n;
        cin >> n;
        int arr[n];
        for (int  i = 0; i < n; i++)
        {
            cin>>arr[i];
        }
        if(n==1){
            cout<<1<<endl;
            continue;
        }
        int cnt=1;
        int parity=1;
        if(arr[0]==arr[1]+1){
            parity=-1;
            cnt=0;
        }
        if(arr[0]==arr[1]){
            parity=0;
            cnt=0;
        }
        for (int i = 1; i < n; i++)
        {
            if(arr[i]==arr[i-1]+1){
                if(parity!=1){
                    cnt++;
                    parity=1;
                }
            }
            else if(arr[i]==arr[i-1]){
                if(parity==0){
                cnt++;
                }
                parity=0;
            }
            else if(arr[i]==arr[i-1]-1){
                parity=-1;
            }
            else{
                cnt=-1;
            }
        }
        if(parity!=1 && cnt!=-1) cnt++;
        cout<<cnt<<endl;
        
        
    }

    return 0;
}