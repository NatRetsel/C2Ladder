/* Potion making
* Given k the percentage of essence in a good potion, output the minimum number of steps required to make it.
* In each step we can only add 1 litre of essence or 1 litre of water.
*
* Strategy
* - essence / (essence + water) = k / 100
* - take x as the GCD oof k and 100
*/

#include<iostream>
#include<numeric>

void solve(){
    
    int k;
    std::cin >> k;

    std::cout << 100/std::gcd(k, 100) << std::endl;

}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
