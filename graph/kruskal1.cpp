#include<bits/stdc++.h>
using namespace std;
struct Edge{
    int u,v,w;
};
bool cmp(Edge a, Edge b){
    return a.w <b.w;
}
int parent[1005];
int find(int x){
    if(parent[x]==x)
    return x;
    
return parent[x]=find(parent[x]);
}

int main()
{ 
    int V,E;
    cin>>V>>E;
    vector<Edge> edges(E);
    for(int i=0;i<E;i++){
        cin>>edges[i].u >> edges[i].v >> edges[i].w ; 
    }
    sort(edges.begin(),edges.end(),cmp);
    for(int i=0;i<V;i++)
    parent[i]=i;
    long long ans=0;
    int count=0;
    for(auto e: edges){
        int a=find(e.u);
        int b=find(e.v);
        
        if(a!=b){
            parent[a]=b;
            ans+=e.w;
            count++;
        }
        if(count ==V-1)
          break;
    }
    cout<<ans;
    return 0;
}
