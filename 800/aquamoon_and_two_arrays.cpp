/* AquaMoon and Two Arrays
* Given two arrays, determine if it is possible for the two arrays to be index-element equal
* after performing any amount of operation.
*
* Operation:
* - Choose index i and j from first array, decrement element in index i and increment element in 
*   index j.
*
* Strategy
* - For each element, track ai - bi and separate into positive count and negative count.
* - If both counts are equal then it is possible and the number of operations equal 
*   either positive or negative count.
* - To output the sequence, we first have 2 maps to that track index to decrement and increment with 
*   the number of times. After which we have an array to populate with respective index * number of times.
*/

#include<iostream>
#include<vector>
#include<unordered_map>
#include<cstdlib>

void solve(){
    int n;
    std::cin >> n;
    std::vector<int> numsA (n,0);
    std::vector<int> numsB (n,0);
    for (int i{0}; i<n; i++) std::cin >> numsA[i];
    for (int i{0}; i<n; i++) std::cin >> numsB[i];

    std::vector<int> decrements;
    std::vector<int> increments;

    int decrementCount {0};
    int incrementCount {0};

    for (int i{0}; i<n; i++){
        int diff {numsA[i] - numsB[i]};
        if (diff < 0) {
            incrementCount += diff;
            for (int j{0}; j<std::abs(diff); j++) increments.push_back(i+1);
        }
        if (diff > 0){
            decrementCount += diff;
            for (int j{0}; j<diff; j++) decrements.push_back(i+1);
        }
    }
    if (incrementCount + decrementCount != 0) std::cout << -1 << std::endl;
    else {
        std::cout << decrementCount << std::endl;
        for(int i{0}; i<decrementCount; i++){
            std::cout << decrements[i] << " " << increments[i] << "\n";
        }
    }
    
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
