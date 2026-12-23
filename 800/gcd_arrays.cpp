/*
* GCD Arrays
* Given a range of values contained in an array and an integer k,
* Determine if the GCD of the elements in array can be greater than 1 after 
* performing operation at most k times.
*
* Operation: choose 2 numbers, remove one occurence of each of them in array,
* insert their product back into array.
*
* Strategy
* - bearing in mind odd * even is even, odd and even multiplied by itself is odd and even 
* - In an array of odd and even integers, if array length is even: [1,2,3,4], if k is < 2, then gcd has to be 1; (k < len / 2)
* - if array length is odd: [1,2,3,4,5], if k < 3, then gcd has to be 1; (k < len / 2 + len%2)
* - but when array starts with even numbers:
*       - odd: [2,3,4,5,6]: if k < 2, gcd has to be 1; (len / 2 - 1)
*       - even: [2,3,4,5,6,7]: if k < 3, gcd has to be 1; (len / 2)
* 
* - general case:
*       - if start is odd:
*           - k >= len/2 + len%2 for output to be YES (GCD can be greater than 1)
*       - if start is even:
*           - odd length: k >= len / 2
*           - even: k >= len / 2
*/

#include<iostream>

void solve(){
    int start;
    int end;
    int k;
    std::cin >> start >> end >> k;

    int len {end-start+1};
    bool res {false};
    if (start % 2 != 0) {
        if (len == 1 && start > 1) res = true;
        else if (k >= ((len/2)+ (len%2))){
            res = true;
        }
    }else{
        if (k >= len/2){
            res = true;
        }
    }
    if (res) std::cout << "YES";
    else std::cout << "NO";
    std::cout << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;
    for (int i{0}; i<numTestCases; i++) solve();

    return 0;
}
