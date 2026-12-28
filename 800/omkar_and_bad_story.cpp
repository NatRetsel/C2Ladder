/* Omkar and Bad Story
*
* Given an array of distinct integers, determine if it is possible to attain a nice array by adding new integers up to total length of 300?
* If yes, output YES and all digits in the array.
*
* Nice: if for all distinct elements, their absolute difference is also contained in the array.
*
* Strategy
* - Have a set of the original array
* - Compute all pairwise differences. Determine if this new set of differences is already in the set.
*   - if yes, we can stop here, we have the array set.
*   - if no, add this differences into set and compute the new set of pairwise differences against this difference array. repeat checks.
*
* -7 3 13 -2 8 (10, 20, 5, 15, 5,) 
*  [-7,3,13,-2,8,10,20,5,15,5] (17,27,12,22,...) repeat.
*
*  A cheese strategy would be to output all numbers from 0 to 100 when only non negative numbers are found
*/

#include<iostream>

void solve(){
    int len;
    std::cin >> len;
    
    int n;
    bool terminate {false};
    
    for (int i{0}; i<len; i++){
        std::cin >> n;
        if (n < 0){
            terminate = true;
        }
    }

    if (terminate) std::cout << "NO";
    else {
        std::cout << "YES\n" << "101\n";
        for (int i{0}; i<101; i++) std::cout << i << " ";
    }
    std::cout << std::endl;


}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
