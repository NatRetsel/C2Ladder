/* Not Shading
* Given a n by m grid consisting of B and or W cells. Determine the minimum number of operations needed
* to make the cell in row r and column c Black. -1 if impossible.
*
* Operation: 
* - Select some black cell and do exactly one of the following
*   - color all cells in its row black or
*   - color all cells in its column black.
*
* Strategy
* - It is only impossible if the grid does not contain B cells.
* - 0 steps if cell is already B
* - 1 step if cell is in a row or column that also contains another B cell.
* - In all other cases, it can be shown that it takes 2 at most.
*/

#include<iostream>
#include<string>
#include<vector>


bool searchCol(std::vector<std::string>& grid, int c, char ch){
    int row{static_cast<int>(grid.size())};
    bool res {false};

    for (int i{0}; i<row; i++){
        if (grid[i][c] == ch){
            res = true;
            break;
        }
    }

    return res;
}

bool searchRow(std::vector<std::string>& grid, int r, char ch){
    int col{static_cast<int>(grid[r].size())};
    bool res {false};

    for (int j{0}; j<col; j++) {
        if (grid[r][j] == ch){
            res = true;
            break;
        }
    }
    return res;
}

void solve(){
    int n, m, r, c;
    std::cin >> n >> m >> r >> c;
    std::cin.ignore();

    std::vector<std::string> grid (n, std::string{});

    for (int i{0}; i<n; i++){
        std::getline(std::cin, grid[i]);
    }

    if (grid[r-1][c-1] == 'B') {
        std::cout << 0;
    }else if (searchRow(grid, r-1, 'B') || searchCol(grid, c-1, 'B')){
            std::cout << 1;
    }else{
        for (int i{0}; i<n; i++){
            for (int j{0}; j<m; j++){
                if (grid[i][j] == 'B'){
                    std::cout << 2 << std::endl;
                    return;
                }
            }
        }
        std::cout << -1;
    }
    std::cout << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;
    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
