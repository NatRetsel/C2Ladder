/*
* Min Max Swap
* given two array, find the min possible value of max (arr 1) * max (arr 2).
*
* Strategy
* - Fix one of them to be the "max" array from their max element.
* - in the other "non-max" array, along with "max" array. if we can find a value in "max" array 
*   that is smaller than current element, swap it.
*/

#include <iostream>
#include <vector>
#include <utility>
#include <algorithm>

void solve(){
    int len;
    std::cin >> len;

    std::vector<int> arr1 (len, 0);
    std::vector<int> arr2 (len, 0);

    for (int i{0}; i<len; i++) std::cin >> arr1[i];
    for (int i{0}; i<len; i++) std::cin >> arr2[i];

    for (int i{0}; i<len; i++){
        if (arr1[i] < arr2[i]) std::swap(arr1[i], arr2[i]);
    }
    int res {*std::max_element(arr1.begin(), arr1.end()) * *std::max_element(arr2.begin(), arr2.end())};
    std::cout << res <<std::endl;

}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

}
