/* Favorite Sequence
* Given a sequence a = [a1,a3,...a4,a2], restore the original array
*
* Strategy
* - Two pointers.
*   - One beginning from left, the other at the right end.
*   - Progress towards the center print out a[left], a[right].
*   - repeat while left < right
*   - if left == right after loop ends, output a[left].
*/
#include<iostream>
#include<vector>

void solve(){
    int len;
    std::cin >> len;
    std::vector<int> nums(len, 0);

    for (int i{0}; i<len; i++) std::cin >> nums[i];

    int left{0};
    int right{len-1};

    while (left <= right){
        if (left == right) std::cout << nums[left];
        else std::cout << nums[left] << " " << nums[right] << " ";
        left++;
        right--;
    }
    std::cout << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;
    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
