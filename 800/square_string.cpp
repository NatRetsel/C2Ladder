/*
* Square String
* Determine if given string is a square string.
* - if length is odd, it cannot be a square string.
* - begin one pointer at index 0 and the other at index (len/2)
*   - iterate to the right for len/2 times, comparing the characters
*   - if we have a mismatch, break loop print NO
*   - if we exited the loop successfully without breaking, print YES
*
*/

#include<iostream>
#include<string>


void solve(){
    std::string s{};
    std::getline(std::cin, s);
    int len {static_cast<int>(s.size())};
    
    bool res {true};

    if (len % 2 != 0) res = false;
    else {
        
        int mid {len/2};
        int start2 {mid};
        for (int start{0}; start<mid; start++){
            if (s[start] != s[start2]) {
                res = false;
                break;
            }
            start2++;
        }
    }
    if (res) std::cout << "YES";
    else std::cout << "NO";

    std::cout << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;
    std::cin.ignore();

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
