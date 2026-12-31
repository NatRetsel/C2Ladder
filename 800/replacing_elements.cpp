/* Replacing Elements
* Given an array and an integer d, determine if it is possible to reconstruct 
* array such that all the elements are <= d.
*
* Operation:
* - For a given index, replace the element with the sum of 2 other distinct elements in the 
*   array.
*
* Strategy
* - Sort the array.
* - If all elements are <= d, then nothing needs to be done.
* - else If the sum of the first 2 elements are less than or equal to d, then all occurences 
*   of larger numbers can be replaced.
*/

#include<iostream>
#include<vector>
#include<algorithm>

void solve(){
    int n, d;
    std::cin >> n >> d;
    std::vector<int> nums(n, 0);

    bool sortRequired {false};
    bool res {true};
    for (int i{0}; i<n; i++) {
        std::cin >> nums[i];
        if (nums[i] > d) {
            sortRequired = true;
            res = false;
        }
    }
    if (sortRequired) {
        std::sort(nums.begin(), nums.end());
        if (nums[0] + nums[1] <= d) res = true;
    }
    if (res) std::cout << "YES" << std::endl;
    else std::cout << "NO" << std::endl;

}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
