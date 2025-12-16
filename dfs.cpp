#include <bits/stdc++.h>
using namespace std;

int n,m;
vector<int> nodes;
vector<vector<int>> edges;
vector<bool> visited;
vector<bool> closed;
void dfs(int s){
    if (closed[s] == true) return;
    if (visited[s] == true) return;
    visited[s] = true;
    for(int i : edges[s]){
        dfs(i);
    }
    return;
}
bool check(){
    fill(visited.begin(),visited.end(),false);
    int start = -1;
    for (int i = 1; i <= n; i++) {
        if (!closed[i]) {
            start = i;
            break;
        }
    }
if (start == -1) return true; // all nodes closed

dfs(start);
    for(int i=1;i<n+1;i++){
        if(visited[i] == false and closed[i] == false){
            return false;
        }
    }
    return true;
}
int main() {
    freopen("closing.in", "r", stdin);
    freopen("closing.out", "w", stdout); 
    cin>>n>>m;
    nodes.resize(n + 1);
    edges.resize(n + 1);
    visited.resize(n+1);
    closed.resize(n+1);
    fill(closed.begin(),closed.end(),false);
    for(int i=0;i<m;i++){
        int x,y;
        cin>>x>>y;
        edges[x].push_back(y);
        edges[y].push_back(x);
    }
    for(int i=0;i<n;i++){
        bool answer = check();
        if(answer == true){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        int close;
        cin>>close;
        closed[close] = true;
        
    }
    
}
