#include<bits/stdc++.h>
using namespace std;
int main () {
    int n,e;
    cin>>n>>e;
    vector<int>adj_list[n];
    while(e--) {
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    } 
    int Q;
    cin>> Q;
    while(Q--) {
        int X;
        cin>>X;
        vector<int>node=adj_list[X];
        if(node.empty()==true) {
            cout<<"-1"<<endl;
        } else {
            sort(node.begin(),node.end(),greater<int>());
            for(auto x : node) {
                cout<<x<<" ";
            }
            cout<<endl; 
        }
    }
    return 0;
}