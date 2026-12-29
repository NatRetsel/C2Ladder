/* Closing the gap
* Given an array of integers representing tower heights, what is the 
* minimum height difference achieveable across these buildings if we are allowed
* any number of days to do operation:
* - pick any two indices, move one block (minus 1) from one and add to the other.
*
*
* Strategy
* - best possible case is when all are same height.
*   - we first sum the available heights.
*   - determine if it is possible to divide by the number of blocks cleanly
*   - if yes, then output 0
*   - if no, then spreading the remainder evenly yields a diff of 1
*/

#include<iostream>

void solve(){
    int n, height;
    int totalHeights{0};
    std::cin >> n;
    for (int i{0}; i<n; i++){
        std::cin >> height;
        totalHeights += height;
    }
    if (totalHeights % n == 0) std::cout << 0 << std::endl;
    else std::cout << 1 << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;
    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
