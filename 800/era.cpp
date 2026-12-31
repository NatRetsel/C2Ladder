/* Era
* Given an array of integers, determine the minimum number of steps required 
* so that for each element in the array, the value is <= index (1 indexed.)
*
* Steps:
* - Pick any positive integer k and insert into any position in the sequence.
*
* Strategy
* - Simulate. For every mismatch, the steps required is value - index. Keep track of this 
*   as the offset for future mismatch check.
*/
#include<iostream>
#include<vector>
#include<algorithm>

void solve(){
    long long n;
    std::cin >> n;

    std::vector<long long>nums (n, 0);
    long long res {0};

    for (long long i{0}; i<n; i++) {
        std::cin >> nums[i];
        if (nums[i] > i+1+res){
            res += (nums[i] - (i+1+res));
        }
    }
    std::cout << res << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
