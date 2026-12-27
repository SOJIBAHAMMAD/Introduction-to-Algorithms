
// https://cses.fi/problemset/task/1673

/*
You play a game consisting of n rooms and m tunnels. Your initial score is 0, and 
each tunnel increases your score by x where x may be both positive or negative. 
You may go through a tunnel several times.Your task is to walk from room 1 to room n. 
What is the maximum score you can get?

Input
The first input line has two integers n and m: the number of rooms and tunnels. 
The rooms are numbered 1,2,\dots,n.Then, there are m lines describing the tunnels. 
Each line has three integers a, b and x: the tunnel starts at room a, ends at room b, 
and it increases your score by x. All tunnels are one-way tunnels.You can assume that 
it is possible to get from room 1 to room n.

Output
Print one integer: the maximum score you can get. However, if you can get an arbitrarily 
large score, print -1.
*/

#include<bits/stdc++.h>
using namespace std;
class Edge{
    public:
    int a,b,c;
    Edge(int a,int b,int c) {
        this->a=a;
        this->b=b;
        this->c=c;
    }
};
int main () {
    int n,m;
    cin>>n>>m;
    vector<Edge>edge_list;
    long long PINF=1e17;
    long long NINF=-1*PINF;
    vector<long long>dis(n+1,PINF);

    while(m--) {
        int a,b,c;
        cin>>a>>b>>c;
        c=c*-1;
        edge_list.push_back(Edge(a,b,c));
    }

    dis[1]=0;
    for(int i=1;i<n;i++) {
        for(auto ed : edge_list) {
            int a=ed.a;
            int b=ed.b;
            int c=ed.c;
            if(dis[a] != PINF && (dis[a]+c < dis[b])) {
                dis[b]=min(dis[b],dis[a]+c);
            }
        }
    }

    for(int i=1;i<=n;i++) {
        for(auto ed : edge_list) {
            int a=ed.a;
            int b=ed.b;
            int c=ed.c;
            if(dis[a] != PINF && (dis[a]+c < dis[b])) {
                dis[b]=NINF;
            }
        }
    }

    if(dis[n]==NINF) {
        cout<<-1<<endl;
    } else {
        cout<<dis[n]*-1<<endl;
    }
    return 0;
}
