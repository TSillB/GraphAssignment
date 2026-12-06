#include <bits/stdc++.h>
using namespace std;

#define all(x) x.begin(), x.end()
#define int long long
#define cf cell.first
#define cs cell.second

const int INF = 1e18;

signed main(){
    ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int n, m;
    cin >> n >> m;

    vector<string> ls(n);
    for (string &x:ls)
        cin >> x;
    
    pair<int, int> a, b, cell;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (ls[i][j] == 'A')
                a = {i, j};
            else if (ls[i][j] == 'B')
                b = {i, j};
    
    queue<pair<int, int>> q; 
    vector<vector<int>> d(n, vector<int>(m, INF));
    q.push(b); d[b.first][b.second] = 0;

    auto vd = [&ls, n, m](int x, int y){
        return x >= 0 && x < n && y >= 0 && y < m && ls[x][y] != '#';
    };

    while (q.size()){
        cell = q.front();
        q.pop();

        if (cell == a)
            break;

        if (vd(cf+1, cs) && d[cf+1][cs] > d[cf][cs]+1){
            d[cf+1][cs] = d[cf][cs]+1;
            q.push({cf+1, cs});
            ls[cf+1][cs] = 'U';
        }

        if (vd(cf-1, cs) && d[cf-1][cs] > d[cf][cs]+1){
            d[cf-1][cs] = d[cf][cs]+1;
            q.push({cf-1, cs});
            ls[cf-1][cs] = 'D';
        }

        if (vd(cf, cs+1) && d[cf][cs+1] > d[cf][cs]+1){
            d[cf][cs+1] = d[cf][cs]+1;
            q.push({cf, cs+1});
            ls[cf][cs+1] = 'L';
        }

        if (vd(cf, cs-1) && d[cf][cs-1] > d[cf][cs]+1){
            d[cf][cs-1] = d[cf][cs]+1;
            q.push({cf, cs-1});
            ls[cf][cs-1] = 'R';
        }
    }

    if (d[a.first][a.second] == INF){
        cout << "NO" << endl;
        return 0;
    }

    cout << "YES" << endl << d[a.first][a.second] << endl;

    cell = a;
    while (cell != b){
        cout << ls[cf][cs];
        
        if (ls[cf][cs] == 'U')
            cell = {cf-1, cs};
        else if (ls[cf][cs] == 'D')
            cell = {cf+1, cs};
        else if (ls[cf][cs] == 'L')
            cell = {cf, cs-1};
        else if (ls[cf][cs] == 'R')
            cell = {cf, cs+1};
    }
    cout << endl;
}
