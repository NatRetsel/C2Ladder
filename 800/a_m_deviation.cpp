/* A.M. Deviation
* Given three integers a1, a2 and a3, output the minimum |a1 + a3 - 2*a2|
* after performing any amount of operation:
* - choose any 2 and increment 1 while decrement the other.
*
* Strategy
* - if we pick a1 and a3 for the operation, nothing changes to the output of the equation.
* - if we increase a1 and decrease a2, we increment output by 3
* - if we decrease a1 and increase a2, we decrement output by 3
* - Therefore any changes possible is always by a factor of 3. If the original inputs
*   is divisible by 3, we can achieve a 0 mod. Else it's always 1.
*/
#include<iostream>

void solve(){
    int a1, a2, a3;
    std::cin >> a1 >> a2 >> a3;
    if ((a1 + a3 - 2*a2)%3 == 0) std::cout << 0 << std::endl;
    else std::cout << 1 << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;
    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
