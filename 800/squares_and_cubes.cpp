/* Squares and Cubes
*
* Given an integer n, output the number of perfect squares and cubes from 1 to n inclusive.
*
* Strategy
* - Brute force 1 to n.
* - note some numbers are perfect squares and cube of other numbers, do not double count.
*/

#include<iostream>
#include<unordered_set>


void solve(){
    long long n;
    std::cin >> n;
    std::unordered_set<long long> res{};

    for (long long i{1}; i*i <=n; i++) res.insert(i*i);
    for (long long i{1}; i*i*i <=n; i++) res.insert(i*i*i);

    std::cout << res.size() << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
