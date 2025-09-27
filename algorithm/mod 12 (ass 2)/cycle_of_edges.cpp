#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int parent[N];
int gsize[N];
void dsu_initialize(int n){
    for(int i=1; i<=n; i++){
        parent[i]=i;
        gsize[i]=1;
    }
}
int dsu_find(int node){
    if(parent[node]==node) return node;
    return parent[node]=dsu_find(parent[node]);
}
void dsu_union_by_size(int node1, int node2){
    int leaderA=dsu_find(node1);
    int leaderB=dsu_find(node2);
    if(leaderA!=leaderB){
        if(gsize[leaderA]>gsize[leaderB]){
            parent[leaderB]=leaderA;
            gsize[leaderA]+=gsize[leaderB];
        }
        else{
            parent[leaderA]=leaderB;
            gsize[leaderB]+=gsize[leaderA];
        }
    }
}
int main (){
    int n, e;
    cin>>n>>e;
    dsu_initialize(n);
    int cycle_edges = 0;
    for(int i = 0; i < e; i++){
        int a, b;
        cin>>a>>b;
        int leaderA=dsu_find(a);
        int leaderB=dsu_find(b);
        if(leaderA==leaderB){
            cycle_edges++;
        }
        else{
            dsu_union_by_size(a,b);
        }
    }
    cout << cycle_edges << endl;
    return 0;
}