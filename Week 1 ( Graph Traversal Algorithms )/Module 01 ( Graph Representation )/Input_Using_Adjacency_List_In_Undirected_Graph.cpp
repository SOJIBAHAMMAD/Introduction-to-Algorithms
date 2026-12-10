#include<bits/stdc++.h>
using namespace std;
int main () {
    int n,e;
    cin>>n>>e;
    // Array of vector
    vector<int> adj_list[n];
    while(e--) {
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a); // For undirected graph
    }
    for(int i=0;i<n;i++) { // loop in array
        cout<<i<<"->";
        for(auto x : adj_list[i]) { // loop in vector
            cout<<x<<" ";
        }
        cout<<endl;
    }
    return 0;
}
