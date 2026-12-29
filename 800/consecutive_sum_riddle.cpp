/*
* Consecutive Sum Riddle
* Given an integer n, find two integers l and r such that the consecutive 
* sum from l to r equals n.
*
*
* Strategy
* - Always take -(n-1) to n
*/

#include<iostream>

void solve(){
    long long n;
    std::cin >> n;

    std::cout << -(n-1) << " " << n << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
