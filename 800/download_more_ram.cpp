/*
* Download more RAM
* Given a starting ram amount and a <n> 
* series of ram usage and corresponding permanent additions to ram, 
* output the maximum amount of ram achieveable
*
* Strategy
* 1.) Store inputs in vector of vectors [ram required, ram compensated]
* 2.) Sort this vector of vector in ascending order of ram required.
* 3.) Iterate this list left to right, simulating the ram amount correspondingly 
*
*/

#include<iostream>
#include<vector>
#include<algorithm>

void solve(){
    int n{};
    int ram{};
    std::cin >> n >> ram;
    std::vector<std::vector<int>> software (n, std::vector<int>(3, 0));
    for (int i{0}; i<n; i++) std::cin >> software[i][0];
    for (int i{0}; i<n; i++) std::cin >> software[i][1];
    std::sort(software.begin(), software.end());

    for (int i{0}; i<n; i++){
        if (ram < software[i][0]) break;
        ram += software[i][1];
    }
    std::cout << ram <<std::endl;
    
}

int main(){
    int numTestCases {};
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
