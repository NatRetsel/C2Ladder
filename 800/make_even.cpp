/* Make even
* Given an integer n that doesn't contain the digit 0, determine the minimum number of operations needed
* to make n even.
*
* Operation:
* - Pick an index i, and reverse the prefix / digits from 0 to i inclusive.
*
* Strategy
* - If number is not already even:
*   - Find occurence of first even digit.
*       - if number begins with even digit, 1 swap will do.
*       - anywhere else will require 2 swaps. (pick index at exactly this even digit. reversing it puts it at first position.)
*       - if number does not contain even digit, it is impossible.
*/

#include<iostream>
#include<string>

void solve(){
    std::string n{};
    std::getline(std::cin, n);

    int len {static_cast<int>(n.size())};

    int lastDigit {n[len-1] - '0'};
    bool foundEvenDigit {false};
    if (lastDigit % 2 == 0) {
        std::cout << 0;
        foundEvenDigit = true;
    } else {
        for (int i{0}; i<len; i++){
            if ((n[i] - '0') % 2 == 0) {
                foundEvenDigit = true;
                if (i==0) std::cout << 1;
                else std::cout << 2;
                break;
            }
        }
    }
    if (!foundEvenDigit) std::cout << -1;
    std::cout << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;
    std::cin.ignore();

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
