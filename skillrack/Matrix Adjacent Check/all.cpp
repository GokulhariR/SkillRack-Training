#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    int mat[n][m];

    // Input matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> mat[i][j];
        }
    }

    // Directions for 8 neighbours
    int dx[] = {-1,-1,-1,0,0,1,1,1};
    int dy[] = {-1,0,1,-1,1,-1,0,1};

    // Traverse every cell
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {

            int sum = 0;

            // Check all 8 neighbours
            for (int k = 0; k < 8; k++) {

                int ni = i + dx[k];
                int nj = j + dy[k];

                // Boundary check
                if (ni >= 0 && ni < n && nj >= 0 && nj < m) {
                    sum += mat[ni][nj];
                }
            }

            cout << mat[i][j] << " -> " << sum << endl;
        }
    }

    return 0;
}
