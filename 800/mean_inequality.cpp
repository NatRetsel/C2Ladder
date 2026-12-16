/*
 * Given an array of 2n integers, arrange the elements in a circle such that no element is equal to
 * the arithmetic mean of its 2 neighbours
 *
 * Strategy: sort the array, since we are always given array of even size, we can alternate positions 
 * one element from big half followed by one element from the small half.
 * 
 *
 */

#include <algorithm>
#include<iostream>
#include <utility>
#include <vector>


void solve(){
  int n{};
  std::cin >> n;
  int len {2*n};
  std::vector<int> nums(len, 0);
  for (int i{0}; i<len; i++){
    std::cin >> nums[i];
  }
  std::sort(nums.begin(), nums.end());
  int small {0};
  int big {n};
  std::vector<int> res;
  for (int i{0}; i<n; i++){
    res.push_back(nums[big]);
    res.push_back(nums[small]);
    big++;
    small++;
  }
  for (int num:res){
    std::cout << num << " ";
  }
  std::cout << std::endl;

};

int main(){
  int numTestCases{0};
  std::cin>>numTestCases;
  for (int i=0; i<numTestCases; i++)solve();
};
