/* Strange Table
* Given a n by m matrix, output the numeric value when the numbering order is "by rows"
* given the cell number when the numbering order is "by columns".
*
* Strategy
* - In a 1 indexed matrix,
* - In a by column order, cell number = row number + (col number - 1)*(num_rows)
* - In a by row order, cell number = col number + (row number-1)*(num_cols)
* - Given cell number in column order, we can quickly find the row and column number it
*   resides in by knowing that in the last row, it is always a multiple.
*   - find the closest multiple larger than it. It resides in that column.
*   - alternatively just take ceil(cell_num / num_rows).
*   - with column number we can find row number then compute the corresponding cell number in 
*   "by rows" ordering using formula above.
*/
#include<iostream>

void solve(){
    long long n, m, x;
    std::cin >> n >> m >> x;

    long long col_num {(x/n) + (x%n != 0)};
    long long row_num {n - (col_num*n - x)};

    std::cout << col_num + (row_num-1)*m << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
