#include <bits/stdc++.h>
#define DEBUG true
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define endl '\n'
using namespace std;
inline int read(){
    int x = 0, f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c=='-') f = -1;
        c = getchar();
    }
    while(c>='0' && c <= '9'){
        x = (x<<1) + (x<<3) + (c^48);
        c = getchar();
    }
    return f*x;
}

inline void write(int x)
{
    if(x<0)
        putchar('-'),x=-x;
    if(x>9)
        write(x/10);
    putchar(x%10+'0');
    return;
}
signed main() {
    if(!DEBUG){
        ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    }
    else{
        freopen("test.in", "r", stdin);
        freopen("test.out", "w", stdout); 
    }
    int n,m;
    cin>>n>>m;
    cout<<n<<m<<endl;
}
