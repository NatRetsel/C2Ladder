/*
* The Cake Is A Lie.
* Beginning from cell 1,1 (1 indexed n * m matrix) determine if one can reach cell n,m spending exactly k burles traversing
* only right and down. When we move right to (x, y+1), it cost x burles (row index), when we move down (x+1, y) it cost y burles (col index)
*
* Doing a 3x3 grid where grid[i][j] contains the cost required to reach (i,j) from (1,1):
*  1 2 3
*1 0 1 2
*2 1 3 5
*3 2 5 8
* We see that whichever path we take to (i,j), the cost is always fixed.
* we see that grid[i][j] = grid[i-1][j] + j OR grid[i][j-1] + i; Handle accordingly when i-1 or j-1 is out of bounds.
* We can construct the entire grid 100 * 100 then for each test cases simply check if grid[n][m] == k;
*
* Optimal - math, since the cost is the same the math works out to (n*m)-1. We only need to check if k == (n*m)-1;
*/

#include<iostream>

void solve(int dp[101][101]){
    int n {1};
    int m {1};
    int k {0};
    std::cin >> n >> m >> k;
    if (dp[n][m] == k) std::cout << "YES";
    else std::cout << "NO";
    std::cout << std::endl;
}

void fillDP(int dp[101][101]){
    for (int i{1}; i<101; i++){
        for (int j{1}; j<101; j++){
            if (i == 1 && j == 1) continue;
            if (i==1) dp[i][j] = dp[i][j-1] + i;
            else dp[i][j] = dp[i-1][j] + j;
        }
    }
}

int main(){
    int numTestCases {0};
    int dp[101][101] = {0};
    fillDP(dp);
    std::cin >> numTestCases;
    for (int i{0}; i<numTestCases; i++) solve(dp);

    return 0;
}
