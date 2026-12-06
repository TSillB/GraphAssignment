#include <bits/stdc++.h>
using namespace std;

#define int long long
#define all(x) x.begin(), x.end()

const int INF = 1e18;

void dfs (int u, int comp, vector<vector<int>> &g, vector<int> &c, vector<bool> &visit){
    visit[u] = true, c[u] = comp;
    for (int v:g[u])
        if (!visit[v])
            dfs(v, comp, g, c, visit);
}

signed main(){
    FILE* fin = freopen("wormsort.in", "r", stdin);
    FILE* fout = freopen("wormsort.out", "w", stdout);

    int n, m;
    cin >> n >> m;

    vector<int> p(n);
    for (int &x:p)
        cin >> x;

    vector<vector<int>> w(m, vector<int>(3));
    for (vector<int> &x:w)
        cin >> x[0] >> x[1] >> x[2];

    bool good = true;
    for (int i = 1; i <= n; i++)
        good &= (p[i-1] == i);
    
    if (good){
        cout << -1 << endl;
        return 0;
    }
    
    int l = 1, r = 1e9, ans = -1;
    while (l <= r){
        int mid = (l+r)/2;

        vector<vector<int>> g(n+1);

        for (vector<int> x:w){
            if (x[2] < mid)
                continue;
            g[x[0]].push_back(x[1]);
            g[x[1]].push_back(x[0]);
        }

        vector<int> c(n+1); vector<bool> visit(n+1, false);
        for (int i = 1, comp = 0; i <= n; i++)
            if (!visit[i])
                dfs(i, comp++, g, c, visit);

        bool good = true;
        for (int i = 0; i < n; i++)
            good &= (c[p[i]] == c[i+1]);

        if (good)
            l = mid+1, ans = max(ans, mid);
        else
            r = mid-1;
    }

    cout << ans << endl;
 
    fclose(fin);
    fclose(fout);
    return 0;
}