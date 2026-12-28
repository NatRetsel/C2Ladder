/* Cards for Friends
* Given a w by h paper, determine if n sheets can be achieved by following the operation:
* Operation:
* - if w is even, we can cut sheet in half and get two sheets of size w/2 by h.
* - if h is even, we can cut sheet in half and get two sheets of size w by h/2.
* - if both are even, we can do either steps.
* - if both are odd, then we cannot cut.
*
* Strategy
* - Simulate
* - Math out max number of cuts achievable:
*   - How many times i can divide the even side by 2.
*   - At each cut we double the number of paper by 2.
*/

#include<iostream>

void solve(){
    int w, h, n;
    std::cin >> w >> h >> n;

    int numPapers {1};

    while ((w%2 == 0 || h%2 == 0) && numPapers < n) {
        if (w%2 == 0) w = w/2;
        else h = h/2;
        numPapers *= 2;
    }
    if (numPapers >= n) std::cout << "YES";
    else std::cout << "NO";

    std::cout << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
