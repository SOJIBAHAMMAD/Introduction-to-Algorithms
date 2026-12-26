// Question : https://cses.fi/problemset/task/1672

#include <bits/stdc++.h>
using namespace std;
long long int n, m;
long long int adj_matrix[505][505];
void Floyd_Warshall()
{
    for (int k = 1; k <= n; k++)
    {
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= n; j++)
            {
                if (adj_matrix[i][k] != LLONG_MAX && adj_matrix[k][j] != LLONG_MAX && (adj_matrix[i][k] + adj_matrix[k][j] < adj_matrix[i][j]))
                {
                    adj_matrix[i][j] = adj_matrix[i][k] + adj_matrix[k][j];
                }
            }
        }
    }
}
int main()
{
    long long int q;
    cin >> n >> m >> q;  // n means number of nodes , m means number of edge and q quries

    // initialize adjacency matrix
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i == j)
            {
                adj_matrix[i][j] = 0;
            }
            else
            {
                adj_matrix[i][j] = LLONG_MAX;
            }
        }
    }

    // reading edge
    while(m--) {
        long long int a, b, c;
        cin >> a >> b >> c;
        adj_matrix[a][b] = min(adj_matrix[a][b],c);
        adj_matrix[b][a] = min(adj_matrix[b][a],c);
    }

    Floyd_Warshall();
    while (q--)
    {
        int s, d;
        cin >> s >> d;
        if( adj_matrix[s][d]==LLONG_MAX) {
            cout<<-1<<endl;
        } else {
            cout << adj_matrix[s][d] << endl;
        }
    }
    return 0;
}

// Note : 1. Node start with 1 
// 2. use long long int and LLONG_MAX;