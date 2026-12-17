/*
* Linear keyboard 
* Given a string of linear keyboard and word s, calculate how long it would take 
* to print the word s using this linear keyboard. Each letter on keyboard only appears once, all small caps. 
* First letter is always free, subsequent cost is determine from the relative distance
* between the letters on the keyboard.
*
* Strategy
* - Use the index of the letters in the keyboard as position.
* - Store letters in the keyboard as keys mapping to index as values in hashmap
* - iterating s from left to right starting from the second letter, compute relative distance using |hashmap[curr] - hashmap[prev]|
* - keep a rolling sum of this relative distance.
*/

#include<iostream>
#include<unordered_map>
#include<string>
#include<cstdlib>

void solve(){
    std::string keyboard {};
    std::string s {};
    std::getline(std::cin, keyboard);
    std::getline(std::cin, s);
    std::unordered_map<char,int> keyboardMap;
    int res {0};
    int sLen {static_cast<int>(s.size())};
    for (int i{0}; i<26; i++) keyboardMap[keyboard[i]] = i;

    for (int i{1}; i<sLen; i++){
        res += std::abs(keyboardMap[s[i-1]] - keyboardMap[s[i]]);
    }
    std::cout<< res <<std::endl;

}

int main(){
    int numTestCases {};
    std::cin >> numTestCases;
    std::cin.ignore();
    for (int i{0}; i<numTestCases; i++) solve();
    return 0;
}
