/* Tit for Tat
* Given an array, output the lexicographically smallest array obtainable after 
* at most k operations.
* 
* Operation: 
* choose 2 different elements in the array, add 1 to the first, and subtract 1 from the 
* second. Elements must remain non-negative after the operation.
*
* Strategy
* - Iterate left to right, whenever possible, we subtract from the front and 
*   add it to the last element. Do it until elements becomes 0, reached the last element 
*   or k runs out.
*/
#include<iostream>
#include<vector>

void solve(){
    int len, k;
    std::cin >> len >> k;
    std::vector<int> nums(len, 0);
    for (int i{0}; i<len; i++) std::cin >> nums[i];

    for (int i{0}; i<len-1; i++){
        int numOperations {std::min(nums[i],k)};
        nums[i] -= numOperations;
        nums[len-1] += numOperations;
        k -= numOperations;
        if (k == 0) break;
    }
    for (int num: nums) std::cout << num << " ";
    std::cout << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
