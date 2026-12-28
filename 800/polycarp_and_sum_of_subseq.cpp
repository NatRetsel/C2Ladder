/* Polycarp and sums of subseq
*
* Given an array of size 7, return the 3 integers that formed the entire array.
* The array was formed using the 3 integers with its inclusion and sum of their subsequence.
*
* Given 3 integers x, y, z in non decreasing order.
* Given the array [a,b,c,d,e,f,g] sorted in non decreasing order.
* - then the largest element in the g = x + y + z.
* - then it also follows the second largest f = y+z
*
* Strategy
* - Use 3 sum to find the 3 components to g.
*   - there may be multiple answers.
* - Among these, verify by checking f against the sum of largest 2 of the 3 components.
*/

#include<iostream>
#include<vector>

void solve(){
    std::vector<int> nums(7,0);
    for (int i{0}; i<7; i++) std::cin >> nums[i];
    
    std::vector<std::vector<int>> triplets{};
    std::vector<int> res;

    for (int i{0}; i<4; i++){
        for (int j{i+1}; j<5; j++){
            for (int k{j+1}; k<6; k++){
                if (nums[i]+nums[j]+nums[k] == nums[6]){
                    triplets.push_back({nums[i], nums[j], nums[k]});
                }
            }
        }
    }

    if (triplets.size() > 1){
        for (int i=0; i<triplets.size(); i++){
            if (triplets[i][1] + triplets[i][2] == nums[5]){
                res = triplets[i];
                break;
            }
        }
    }else{
        res = triplets[0];
    }

    for (int i{0}; i<3; i++){
        if (i < 2) std::cout << res[i] << " ";
        else std::cout << res[i];
    }
    std::cout << std::endl;
    
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
