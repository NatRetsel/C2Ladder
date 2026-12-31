/* Sum of 2050
* Given a number n, compute the minimum number of 2050-numbers required to
* represent it.
*
* 2050 numbers: 2050, 20500, 2050 * 10 ^ (k) for k >= 0
*
* Strategy
* - If n is not divisible by 2050, output is -1.
* - otherwise we sum the digits in n/2050.
*   - each digit tells us the quantity of the correponding 10 power we need.
*/
#include<iostream>

void solve(){
    long long n;
    long long d {2050};
    long long res {-1};
    std::cin >> n;
    if (n%d == 0) {
        long long numerator {n/d};
        res = 0;
        while (numerator > 0){
            res += numerator % 10;
            numerator /= 10;
        }
    }
    std::cout << res << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
} 
