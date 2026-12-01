class Solution {
public:

    void dfs(int r, int c, vector<vector<int>>& heights, vector<vector<int>>& visited){
            int m = heights.size();   // using reverse dfs
            int n = heights[0].size();

            visited[r][c] = 1;

            int dr[] = {-1,1,0,0};
            int dc[] = {0,0,-1,1};

            for(int i=0; i<4; i++){
                int nr = r + dr[i];
                int nc = c + dc[i];

                if(nr < 0 || nc < 0 || nr>= m || nc >= n){
                    continue;
                }

                if(visited[nr][nc]){
                    continue;
                }

                if(heights[nr][nc] >= heights[r][c]){
                    dfs(nr,nc,heights,visited);
                }
            }

    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();

        vector<vector<int>> pacific(m, vector<int>(n,0));
        vector<vector<int>> atlantic(m, vector<int>(n,0));

        vector<vector<int>> results;

        for(int i=0; i<m; i++){
            dfs(i,0,heights,pacific);
        }

        for(int j=0; j<n; j++){
            dfs(0,j,heights,pacific);
        }

        for(int i=0; i<m; i++){
            dfs(i,n-1,heights,atlantic);
        }

        for(int j=0; j<n; j++){
            dfs(m-1,j,heights,atlantic);
        }

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(pacific[i][j] && atlantic[i][j]){
                     results.push_back({i,j});
                }
            }
        }

        return results;
        
    }
};
