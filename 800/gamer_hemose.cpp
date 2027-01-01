/* Gamer Hemose
* Given an integer array consisting of weapon's damage and integer enemy health,
* output how many moves does the agent need to defeat the enemy. The agent 
* cannot use the same weapons twice in a row.
*
* Strategy
* - Always choose the 2 highest damage weapon and alternate between them.
* - Sieve the 2 highest damage weapons
* - Simulate subtraction
*   - if damage sum from 2 weapons <= health, (health / damages)*2 tries 
*   - if health still > 0, then +1, we fire the largest damage weapon again to get the job done.
*/
#include<iostream>

void solve(){
    int len; 
    long long health;
    std::cin >> len >> health;

    long long largestDmg {0};
    long long secondLargestDmg {0};
    long long damage;
    long long res {0};

    for (int i{0}; i<len; i++){
        std::cin >> damage;
        if (damage > largestDmg){
            secondLargestDmg = largestDmg;
            largestDmg = damage;
        }else if (damage > secondLargestDmg){
            secondLargestDmg = damage;
        }
    }
    // std::cout << "Largest Damage: " << largestDmg << ", Second Largest Damage: " << secondLargestDmg <<std::endl; 
    long long combinedDamage{largestDmg + secondLargestDmg};
    int combinedDamageTimes {0};
    if (health >= (largestDmg + secondLargestDmg)) {
        combinedDamageTimes = (health / combinedDamage);
        res += combinedDamageTimes*2;
    }
    health -= combinedDamageTimes * combinedDamage;
    while (health > 0) {
        res++;
        health -= largestDmg;
        if (health <= 0 ) break;
        res++;
        health -= secondLargestDmg;
    }
    std::cout << res << std::endl;


}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
