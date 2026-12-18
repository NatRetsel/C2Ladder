/*
* Balanced Substring
* Given a string s containing 'a' or 'b' and its length,
* output the starting and ending index of a substring of s (space separated) 
* where the number of 'a' equals the number of 'b'. 
* if such a substring does not exist, output -1 -1
*
* Strategy
* - Brute force nested for loop go through every substring determine if substring 
*   meets condition. Once one such substring is found, output the  respsective index. 
*   if we exit the loop, output -1 -1 (probably TLE)
*
* - Sliding window and keeping track count of 'a' and 'b'. Keep expanding the window while either count is 0.
*   Shrink window when both counts and non zero and are not equal. (TLE) 
*
* - Skip the shrinking. Once both count are non zero, we can be sure current index is the turning point.
*/

#include<iostream>
#include<string>


void solve(){
    int len{0};
    std::string s {};
    std::cin >> len;
    std::cin.ignore();
    std::getline(std::cin, s);

    int right{0};
    int aCount{0};
    int bCount{0};
    for (; right<len; right++){
        if (s[right] == 'a') aCount++;
        else bCount++;
        if (aCount > 0 && bCount > 0) break;
    }
    if (aCount == 0 || bCount == 0) std::cout << -1 << " " << -1 <<std::endl;
    else std::cout << right << " " << right+1 << std::endl;
}


int main(){
    int numTestCases {0};
    std::cin >> numTestCases;
    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
