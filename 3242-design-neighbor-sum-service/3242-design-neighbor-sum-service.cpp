
class NeighborSum {
public:
    vector<vector<int>> grid;
    vector<vector<int>> pos;

    NeighborSum(vector<vector<int>>& g) {
        grid = g;
        int n = grid.size();

        pos.resize(n * n, vector<int>(2));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                int value = grid[i][j];

                pos[value][0] = i;
                pos[value][1] = j;
            }
        }
    }

    int adjacentSum(int value) {
       int n = grid.size();

        int row = pos[value][0];
        int col = pos[value][1];

        int sum = 0;

        // Top
        if(row - 1 >= 0)
            sum += grid[row - 1][col];

        // Bottom
        if(row + 1 < n)
            sum += grid[row + 1][col];

        // Left
        if(col - 1 >= 0)
            sum += grid[row][col - 1];

        // Right
        if(col + 1 < n)
            sum += grid[row][col + 1];

        return sum;
    }

    int diagonalSum(int value) {
         int n = grid.size();

        int row = pos[value][0];
        int col = pos[value][1];

        int sum = 0;

        if(row - 1 >= 0 && col - 1 >= 0)
            sum += grid[row - 1][col - 1];

        
        if(row - 1 >= 0 && col + 1 < n)
            sum += grid[row - 1][col + 1];

        if(row + 1 < n && col - 1 >= 0)
            sum += grid[row + 1][col - 1];

        if(row + 1 < n && col + 1 < n)
            sum += grid[row + 1][col + 1];

        return sum;
    }
};


/**
 * Your NeighborSum object will be instantiated and called as such:
 * NeighborSum* obj = new NeighborSum(grid);
 * int param_1 = obj->adjacentSum(value);
 * int param_2 = obj->diagonalSum(value);
 */