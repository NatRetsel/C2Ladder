/* Div 7
* Given a number, output the resulting number after making minimum changes to the digits so that it does not have 
* leading zeros and is dividisble by 7.
*
* Strategy
* - if number %7 == 0, output itself.
* - iterate last digit from 0 to 9 and output the one which can be divisible by 7.
*/

#include<iostream>

void solve(){
    int num;
    std::cin >> num;
    bool found {false};
    int lastDigit {num % 10};
    int res{num};

    if (num % 7 == 0) {
        found = true;
        res = num;
    }
    
    while (!found){
        // add 
        for (int i{1}; i<(10-lastDigit); i++){
            if ((num+i)%7 == 0){
                res = num + i;
                found = true;
                break;
            }
        }
        if (found) break;

        // subtract
        for (int i{0}; i<lastDigit; i++){
            if ((num-i)%7 == 0){
                res = num-i;
                found = true;
                break;
            }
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
