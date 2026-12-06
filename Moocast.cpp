#include <iostream>
#include <vector>
#include <queue>
#include <iomanip>
using namespace std;

#define all(x) x.begin(), x.end()
#define ll long long

int bfs_reach_count(int start, vector<vector<int>>&g){
    int n = g.size();
    vector<bool> visited(n, 0);
    queue<int> q;
    int res = 1;
    visited[start] = 1;
    q.push(start);

    while(q.size()){
        int node = q.front();
        q.pop();

        for(int nb:g[node]){
            if (!visited[nb]){
                q.push(nb);
                visited[nb] = 1;
                res++;
            }
        }
    }

    return res;
}

int main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    FILE* fin = freopen("moocast.in","r",stdin);
    FILE* fout = freopen("moocast.out","w",stdout);
    
    int n;
    cin >> n;

    vector<vector<ll>> cs(n, vector<ll>(3, 0));
    for (int i = 0; i < n; i++) cin >> cs[i][0] >> cs[i][1] >> cs[i][2];

    vector<vector<int>> g(n);

    for (int i = 0; i < n; i++){
        ll cmp = cs[i][2]*cs[i][2];
        for (int j = 0; j < n; j++){
            if (i == j) continue;
            ll xd = abs(cs[i][0]-cs[j][0]);
            ll yd = abs(cs[i][1]-cs[j][1]);
            ll d2 = xd*xd+yd*yd;

            if (d2 <= cmp) g[i].push_back(j);
        }
    }

    int ans = 0;

    for(int i = 0; i < n; i++) ans = max(ans, bfs_reach_count(i, g));

    cout << ans << endl;

    fclose(fin);
    fclose(fout);

    return 0;
}