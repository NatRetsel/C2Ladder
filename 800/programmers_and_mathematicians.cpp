/* Programmers and Mathematicians
*
* Given 2 integers denoting the number of programmers and mathematicians,
* What is the maximum number of group we can form?
*
* Each group:
* - Contains exactly 4 members,
* - must comprise of at least one programmer and at least one mathematician.
*
* Strategy
* - Of the minimum of the 2, we maximise it by splitting them 1 into each group. E.g. b groups
* - Since each group needs to have 4 members, we then take the min of b and (a+b)/4.
*/
#include<iostream>
#include<algorithm>

void solve(){
    int a,b;
    std::cin >> a >> b;
    std::cout << std::min((a+b)/4, std::min(a,b)) << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}

