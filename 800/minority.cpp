/* Minority
*
* Given a string s containing digits 0 and/or 1 
* output the maximum amount of characters that can be removed after applying one operation
* Operation:
*   - Choose a contiguous substring of s
*   - Remove all occurence of the minority digit.
*
* Strategy
* - Track count of 0 and 1, if they match:
*   - if string size is 2, 0 can be removed.
*   - else we can remove count - 1.
* - Else we can remove entirety of the smaller count.
*
*/
#include<iostream>
#include<string>
#include<algorithm>

void solve(){
    std::string s{};
    std::getline(std::cin, s);
    int len {static_cast<int>(s.size())};
    if (len <= 2) {
        std::cout << 0 << std::endl;
        return;
    }

    int zeroCount{};
    int oneCount{};

    for (int i{0}; i<len; i++){
        if (s[i] == '0') zeroCount++;
        else oneCount++;
    }

    if (zeroCount == oneCount) std::cout << zeroCount-1;
    else std::cout << std::min(zeroCount, oneCount);

    std::cout << std::endl;

}


int main(){
    int numTestCases;
    std::cin >> numTestCases;
    std::cin.ignore();

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
