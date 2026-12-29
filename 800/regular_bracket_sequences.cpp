/* Regular Bracket Sequences
*
* Given an integer n, output exactly n different regular bracket sequences of length 2n.
*
* Strategy
* - First output n consecutive sequences of ()
* - for the remaining n-1 sequences, we do propagating doubly nested 
*   - if n = 3
*       - (())()
*       - ()(())
*   - if n = 5
*       - (())()()()
*       - ()(())()()
*       - ()()(())()
*       - ()()()(())
*/
#include<iostream>

void solve(){
    int n;
    std::cin >> n;

    for (int i{0}; i<n; i++) {
        std::cout << "()";
    }
    std::cout << "\n";
    

    for (int i{0}; i<n-1; i++){
        for (int j{0}; j<n-1; j++){
            if (i==j) std::cout << "(())";
            else std::cout << "()";
        }
        std::cout << "\n";
    }
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
