/* Divan and a Store
* Given an array of chocolate bar prices, min price, max price and total amount of money,
* output the maximum number of chocolates that can be bought.
*
* Strategy
* - Sort the chocolate bar prices in ascending order.
* - Iterate the prices, if it fits between min and max inclusive and total amount of money is >= price,
*   buy it -> increment total count.
*/
#include<iostream>
#include<algorithm>
#include<vector>

void solve(){
    int n, l, r, k;
    int res {0};
    std::cin >> n >> l >> r >> k;
    std::vector<int>prices (n, 0);

    for (int i{0}; i<n; i++) std::cin >> prices[i];

    std::sort(prices.begin(), prices.end());
    for (int price:prices){
        if (price > k) break;
        if (price >= l && price <= r && price <= k){
            res++;
            k -= price;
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
