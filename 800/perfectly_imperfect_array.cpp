/* Perfectly imperfect array
* Given an array, determine if there exist a non-empty subsequence such that 
* the product of its element is not a perfect square.
*
* Strategy
* - iterate array, if we found a number that is not a perfect square, output yes.
* - if all numbers are perfect square, output no.
*/

#include<iostream>
#include<cmath>

void solve(){
    int n, num;
    std::cin >> n;
    bool perfectArr {true};
    for (int i{0}; i<n; i++){
        std::cin >> num;
        int root {static_cast<int>(std::sqrt(num))};
        if (root * root != num){
            perfectArr = false;
        }
    }
    if (perfectArr) std::cout << "NO" << std::endl;
    else std::cout << "YES" << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
