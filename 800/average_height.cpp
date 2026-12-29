/* Average Height
*
* Given an array of integers, arrange it so that we have the longest consecutive chain 
* of integers with their pair of average height being an integer as well.
*
* Note: even + even gives even, even + odd gives odd. odd + odd gives even.
* So we want to separate the numbers based on odd and even then joining them.
*/
#include<iostream>
#include<vector>

void solve(){
    int n, num;
    std::cin >> n;
    std::vector<int> odd{};
    std::vector<int> even{};

    for (int i{0}; i<n; i++){
        std::cin >> num;
        if (num%2 == 0) even.push_back(num);
        else odd.push_back(num);
    }
    for (int oddNum: odd) std::cout << oddNum << " ";
    for (int evenNum: even) std::cout << evenNum << " ";
    std::cout << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
