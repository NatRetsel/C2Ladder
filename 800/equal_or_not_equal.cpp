/* Equal or Not Equal
* Given an array of string containing E and or N, determine if a valid circular  
* array can be constructed. Ei denotes ai = ai+1 and Ni denotes ai != ai+1.
*
* Strategy
* - Contradiction arises if N = 1.
*/
#include<iostream>
#include<string>

void solve(){
    std::string s{};
    std::getline(std::cin, s);
    int len{static_cast<int>(s.size())};
    int nCount{0};
    for (int i{0}; i<len; i++) if (s[i] == 'N') nCount++;
    if (nCount != 1) std::cout << "YES" << std::endl;
    else std::cout << "NO" << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;
    std::cin.ignore();
    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
