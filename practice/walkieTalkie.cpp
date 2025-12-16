#include <bits/stdc++.h>
using namespace std;
int n;
vector<int> cows;
vector<vector<int>> edges;
vector<pair<int,int>> position;
vector<int> power;
vector<bool> visited;
void dfs(int s){
    if (visited[s] == true) return;
    visited[s] = true;
    for(int i : edges[s]){
        dfs(i);
    }
    return;
}
int check(int s){
    fill(visited.begin(),visited.end(),false);
    dfs(s);
    int sum = 0;
    for(auto it : visited){
        if(visited[it] == true){
            sum++;
        }
    }
    return sum;
}
int main(){
    freopen("test.in", "r", stdin);
    freopen("test.out", "w", stdout); 
    cows.resize(n);
    edges.resize(n);
    position.resize(n);
    power.resize(n);
    visited.resize(n, false);
    for(int i=0;i<n;i++){
        cin>>position[i].first>>position[i].second>>power[i];
    }
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                continue;
            }
            if((position[i].first-position[j].first)*(position[i].first-position[j].first)+(position[i].second-position[j].second)*(position[i].second-position[j].second) <=power[i]*power[i]){
                edges[i].push_back(j);
            }
        }
    }
    int ans = 0;
    for(int i=0;i<n;i++){
        ans = max(ans, check(i));
    }
    cout<<ans<<endl;
}