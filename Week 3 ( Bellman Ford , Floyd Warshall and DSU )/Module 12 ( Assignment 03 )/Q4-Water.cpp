#include <bits/stdc++.h>
using namespace std;
pair<int, int> waterContainer(vector<int> &H, int N)
{
    int max1=-1,max2=-1,idx1=-1,idx2=-1;
    for(int i=0;i<N;i++) {
        if(H[i]>max1) {
            max2=max1;
            idx2=idx1;
            max1=H[i];
            idx1=i;
        } else if(H[i]>max2) {
            max2=H[i];
            idx2=i;
        }
    }
    if(idx1>idx2) {
        swap(idx1,idx2);
    }
    return {idx1,idx2};
}
int main()
{
    int T;
    cin >> T;
    while (T--)
    {
        int N;
        cin >> N;
        vector<int> H(N);
        for (int i = 0; i < N; i++)
        {
            cin >> H[i];
        }
        pair<int, int> ans = waterContainer(H, N);
        cout << ans.first << " " << ans.second << endl;
    }
    return 0;
}