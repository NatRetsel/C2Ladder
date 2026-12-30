/* The Miracle and the Sleeper
*
* Given integers l and r, find the largest possible a mod b over all pairs in [l, r]
*
* Strategy
* - Largest mod possible is when we have r/2 + 1
* - if l > r/2 + 1, then next best candidate is r mod l.
*/

#include<iostream>

void solve(){
    int l, r;
    std::cin >> l >> r;

    if (r/2 + 1 < l) std::cout << r%l << std::endl;
    else std::cout << r%(r/2 + 1) << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for(int i{0}; i<numTestCases; i++) solve();

    return 0;
}
