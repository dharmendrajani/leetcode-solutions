class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        int m=grid.size();
        int n=grid[0].size();

        vector<int> arr;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                arr.push_back(grid[i][j]);
            }
        }

        int size = m*n;
        vector<vector<int>> ans(m, vector<int>(n));

        for(int i=0;i<size;i++){
            int newIdx = (i+k) % size;

            ans[newIdx/n][newIdx%n] = arr[i];
        }

        return ans;
    }
};