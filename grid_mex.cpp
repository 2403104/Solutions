#include <bits/stdc++.h>
using namespace std;

struct Cell {
    long long freq;
    int r, c;
    bool operator<(const Cell& other) const {
        return freq < other.freq;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    long long n, k, m;
    cin >> n >> k >> m;
    if (m == 0) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << "1" << (j == n - 1 ? "" : " ");
            }
            cout << "\n";
        }
        return 0;
    }

    vector<Cell> cells;
    long long base = n / k;
    long long rem = n % k;
    
    for (int i = 0; i < k; i++) {
        for (int j = 0; j < k; j++) {
            long long r_cnt = base + (i < rem ? 1 : 0);
            long long c_cnt = base + (j < rem ? 1 : 0);
            cells.push_back({r_cnt * c_cnt, i, j});
        }
    }
    sort(cells.begin(), cells.end());

    vector<vector<int>> grid(k, vector<int>(k, 0));
    for (int i = 0; i < m - 1; i++) {
        grid[cells[i].r][cells[i].c] = m - 1 - i;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << grid[i % k][j % k] << (j == n - 1 ? "" : " ");
        }
        cout << "\n";
    }
    return 0;

}
