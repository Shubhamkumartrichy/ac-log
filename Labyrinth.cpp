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

    int a,b,ax,ay,bx,by,flag=0;
    cin>>a>>b;

    vector<char> ans;
    vector<vector<char>> c(a,vector<char>(b));

    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            cin>>c[i][j];

            if(c[i][j]=='A'){
                ax=i;
                ay=j;
            }
            if(c[i][j]=='B'){
                bx=i;
                by=j;
            }
        }
    }

    int dx[] = {-1, 1, 0, 0};
    int dy[] = {0, 0, -1, 1};
    char dir[] = {'U', 'D', 'L', 'R'};

    vector<vector<int>> dist(a,vector<int>(b,-1));
    vector<vector<char>> parent(a,vector<char>(b));

    queue<pair<int,int>> q;

    q.push({ax,ay});
    dist[ax][ay]=0;

    while(!q.empty() && !flag){
        auto [x,y] = q.front();
        q.pop();

        for(int k=0;k<4;k++){
            int nx=x+dx[k];
            int ny=y+dy[k];

            if(nx>=0 && nx<a && ny>=0 && ny<b && dist[nx][ny]==-1 && (c[nx][ny]=='.' || c[nx][ny]=='B')){

                dist[nx][ny]=dist[x][y]+1;
                parent[nx][ny]=dir[k];

                if(c[nx][ny]=='B'){
                    flag=1;
                    break;
                }

                q.push({nx,ny});
            }
        }
    }

    if(!flag){
        cout<<"NO\n";
    }
    else{
        int x=bx,y=by;

        while(x!=ax || y!=ay){
            char d=parent[x][y];
            ans.push_back(d);

            if(d=='U') x++;
            else if(d=='D') x--;
            else if(d=='L') y++;
            else if(d=='R') y--;
        }

        reverse(ans.begin(),ans.end());

        cout<<"YES\n";
        cout<<dist[bx][by]<<"\n";

        for(auto x:ans) cout<<x;
        cout<<"\n";
    }
    return 0;
}