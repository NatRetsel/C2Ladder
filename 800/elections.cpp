/*
* Elections
* Given 3 integers each representing the current votes for 3 candidates,
* output the number additional votes required for each candidate to win, assuming no more votes goes to the other 2
*
* Strategy
* - Find the current max vote. If the count of this max vote is exactly 1, this candidate require 0 additional votes.
*   - The other 2 will require max vote + 1 - current vote.
* - If the count of this max vote is 2 - the answer is 1 for the 2 tied at max vote. max vote + 1 - current vote for the last candidate.
* - If count of this max vote is 3, output is all 1.
*/
#include<iostream>
#include <algorithm>

void solve(){
    int a{0};
    int b{0};
    int c{0};

    std::cin >> a >> b >> c;
    int maxVote = std::max(a, std::max(b,c));
    int maxCount {0};
    if (a == maxVote) maxCount++;
    if (b == maxVote) maxCount++;
    if (c == maxVote) maxCount++;

    if (maxCount == 3) {
        std::cout << 1 << " " << 1 << " " << 1 <<std::endl;
    } else if (maxCount == 2){
        if (a == maxVote) std::cout << 1 << " ";
        else std::cout << maxVote + 1 - a << " ";

        if (b == maxVote) std::cout << 1 << " ";
        else std::cout << maxVote + 1 - b << " ";

        if (c == maxVote) std::cout << 1 << std::endl;
        else std::cout << maxVote + 1 - c << std::endl;
    }else{
        if (a == maxVote) std::cout << 0 << " ";
        else std::cout << maxVote + 1 - a << " ";

        if (b == maxVote) std::cout << 0 << " ";
        else std::cout << maxVote + 1 - b << " ";

        if (c == maxVote) std::cout << 0 << std::endl;
        else std::cout << maxVote + 1 - c << std::endl;
    }

}

int main(){
    int numTestCases {0};
    std::cin >> numTestCases;
    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
