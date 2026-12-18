/*
* Red and Blue Beans
* Given r red beans and b blue beans and max allowable difference d, determine
* if we can distribute r and b such that:
* - each set contains some amount of r and b (>0)
* - difference between r and b <= d (i.e. abs(r-b) <= d)
*
* Strategy
* Supposed r <= b, then we cannot have more than r sets. and so b cannot exceed r * (d+1). 
*
*/
#include<iostream>
#include<cstdlib>

void solve(){
    long long r{0};
    long long b{0};
    long long d{0};
    std::cin >> r >> b >> d;

    if (std::max(r,b) > std::min(r,b)*(d+1)) std::cout << "NO";
    else std::cout << "YES";

    std::cout << std::endl;

}

int main(){
    int numTestCases{0};
    std::cin >> numTestCases;
    for (int i{0}; i<numTestCases; i++) solve();
}
