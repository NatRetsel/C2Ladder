/*
* ABC 
* Given a binary string, determine if it is possible to rearrange the digits 
* so it does not contain palindromic substring of length > 1.
*
* Strategy
* - Yes only if:
*   - binary string is length 1
*   - binary string is length 2 and contains 2 distinct digits.
*
*/

#include<iostream>
#include<string>


void solve(){
    int len {0};
    std::cin >> len;
    std::cin.ignore();
    
    std::string binStr {};
    std::getline(std::cin, binStr);
   

    if (len > 2) {
        std::cout << "NO" << std::endl;
        return;
    }
    

    int oneCount {0};
    int zeroCount {0};
    
    for (int i{0}; i<len; i++){
        if (binStr[i] == '0') zeroCount++;
        else oneCount++;
    }
    
    
    if ((len == 2 && oneCount > 0 && zeroCount > 0) || (len == 1)) std::cout << "YES" <<std::endl;
    else std::cout << "NO" << std::endl;


    
}

int main(){
    int numTestCases{0};
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
