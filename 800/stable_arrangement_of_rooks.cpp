/*
* A stable arrangement of rooks
* We want good and stable arrangement of rooks given a square board size and number of rooks.
* Good and stable can only be possible if number of rooks is <= ceil (board side / 2)
* Once we determine it is possible to get a good and stable board, to construct, we simply:
* - start with placing first rook at the top left hand corner.
* - subsequent rooks can be placed along the diagonal with one gap skipped
*   R....
*   .....
*   ..R..
*   .....
*   ....R
*/
#include<iostream>
#include<vector>

void solve(){
    int boardSize {};
    int numRooks {};
    std::cin >> boardSize >> numRooks;
    if ((boardSize/2 + boardSize%2) < numRooks){
        std::cout << -1 <<std::endl;
        return;
    }
    std::vector<std::vector<char>> board (boardSize, std::vector<char>(boardSize,'.'));
    for (int i{0}; i<boardSize; i++){
        for (int j{0}; j<boardSize; j++){
            if (((i==0 && j==0) || (i==j && board[i-1][j-1] != 'R')) && numRooks > 0) {
                board[i][j] = 'R';
                std::cout << 'R';
                numRooks--;
            }else std::cout << '.';
        }
        std::cout << '\n';
    }
}

int main(){
    int numTestCases {};
    std::cin >> numTestCases;
    for (int i{0}; i<numTestCases; i++) solve();
}
