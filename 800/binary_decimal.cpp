/*
* Binary Decimal
* Given an integer, output the smallest number of binary decimals required to sum to it.
* i.e. 121 = 101 + 10 or 111 + 10
* 5 = 1 + 1 + 1 + 1 + 1
* 75 = 11 + 11 + 11 + 11 + 11 + 10 + 10
* 1000000 = 1000000 already a decimal number
*
* Strategy
* - Read number as string, loop and find the largest numerical character contained.
* - or recursively shortlist mod 10 and divide by 10 until 0.
*/

#include<iostream>
#include<algorithm>

void solve(){
    int res {1};
    int num;
    std::cin >> num;

    while (num > 0){
        res = std::max(res, num%10);
        num = num/10;
    }

    std::cout << res << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;
    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}

