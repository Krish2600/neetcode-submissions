class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) { // brute force-> simulate every minute
        int m = grid.size();
        int n = grid[0].size();
        int minutes = 0;

        while(true){
            vector<vector<int>> temp = grid;
            bool changed = false;

            for(int i=0; i<m; i++){
                for(int j=0; j<n; j++){
                    if(grid[i][j] == 2){

                        int dr[] = {-1,1,0,0};
                        int dc[] = {0,0,-1,1};

                        for(int d=0; d<4; d++){
                            int nr = i + dr[d];
                            int nc = j + dc[d];

                            if(nr<0 || nc<0 || nr >=m || nc >= n){
                                continue;
                            }

                            if(grid[nr][nc] == 1){
                                temp[nr][nc] = 2;
                                changed = true;
                            }
                        }
                    }
                }
            }

            if(!changed){
                break;
            }

            grid = temp;
            minutes++;
        }

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j] == 1){
                    return -1;
                }
            }
        }

        return minutes;
        
    }
};
