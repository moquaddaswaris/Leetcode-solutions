
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> rotten(m, vector<int>(n, 0));
        queue<pair<int, int>> q;

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j]==2){
                    q.push({i, j});
                    rotten[i][j] = 1;
                }
            }
        }

        int delRow[] = {-1, 0, 1, 0};
        int delCol[] = {0, 1, 0, -1};
        int time = 0;
        while(!q.empty()){
            int size = q.size();
            bool flag = false;

            for(int k=0; k<size; k++){
                int row = q.front().first;
                int col = q.front().second;
                q.pop();

                // traverse all 4 neighbours
                for(int i=0; i<4; i++){
                    int nrow = row + delRow[i];
                    int ncol = col + delCol[i];

                    if(nrow>=0 && nrow<m && ncol>=0 && ncol<n && 
                        !rotten[nrow][ncol] && grid[nrow][ncol]==1){
                            q.push({nrow, ncol});
                            rotten[nrow][ncol] = 1;
                            flag = true;
                    }
                }
            }

            if(flag) time++;
        }

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j]==1 && !rotten[i][j]){
                    return -1;
                }
            }
        }

        return time;
    }
};
