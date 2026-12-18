/*
* Domino Disaster
* Dominoes are placed on a grid with 2 rows and n columns. Dominoes are of size 1 x 2 (horizontal)
* or (2 x 1) vertical. Horizontal dominoes appear as LR and vertical domino appear as U or D when viewed from one row.
*
* Given the width of the grid and a string containing the layout of one of the rows, determine what the other show
* should look like.
*
* i.e. 1, U, then the other row must be D
*       5, LRDLR, then the other row must contain U in the middle, with LR on the sides.
*
* Strategy
* - Store given input string, replace occurrences of D with U or U with D.
*
*/
#include<iostream>
#include<string>

void solve(){
    int width {0};
    std::cin >> width;
    std::cin.ignore();
    std::string row {};
    std::getline(std::cin, row);
    std::string output {row};

    for (int i{0}; i<width; i++) {
        if (output[i] == 'U') output[i] = 'D';
        else if (output[i] == 'D') output[i] = 'U';
    }

    std::cout << output <<std::endl;
}

int main(){
    int numTestCases {0};
    std::cin >> numTestCases;
    for (int i{0}; i<numTestCases; i++) solve();

}
