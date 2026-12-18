/*
* Integer Diversity
* Given a stream of integers, determine the maximum number of different elements achieveable
* if we are allowed to negate any subset (possibly, none or all numbers).
* 
* Given integer stream range from -100 to 100.
*
* The case where we are given:
* - [-100, 100] is the same as [100, 100]
*
* Therefore we simply convert all negatives received to positive and we can only allow 2 instances of the same positive (converted or not)
* - exception is 0, since there is no -0.
*
* We create an array of size 101, its index will span from 0 to 100, will represent the integer range given. We will track the count seen so far.
* - Reading from integer stream, if count[num] < 2, we increment count[num] and increment to total length. Otherwise we continue to the next number in stream.
*
*/

#include<iostream>

void solve(){
    int len {0};
    std::cin >> len;
    int num{0};
    int count[101] = {0};
    int res {0};
    for (int i{0}; i<len; i++){
        std::cin >> num;
        if (num < 0) num *= -1;
        if (num == 0) {
            if (count[num] < 1) {
                count[num]++;
                res++;
            }
        }else{
            if (count[num] < 2){
                count[num]++;
                res++;
            }
        }
    }
    std::cout << res <<std::endl;
}

int main(){
    int numTestCases {0};
    std::cin >> numTestCases;
    for (int i{0}; i<numTestCases; i++) solve();
}
