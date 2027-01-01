/* Missing Bigram
* Given the sequential bigrams of a word with one removed, construct the word.
* It is guaranteed to have a solution.
*
* Strategy
* - Take the first bigram whole to the resulting string s.
* - if s[last_index] == next_bigram[0], add next_bigram[1] to the resulting string.
* - else we take entire next_bigram and add it to s.
* - if by the end of the loop we havent hit length condition, populate the remaining 
*   characters by extending the last character.
*/
#include<iostream>
#include<string>

void solve(){
    int len;
    std::cin >> len;
    std::cin.ignore();
    std::string res {""};
    std::string s;
    int idx {0};

    std::getline(std::cin, s);
    int lenS {static_cast<int>(s.size())};
    
    for (int i{0}; i<lenS; i+=3){
        if (i == 0 || res[idx-1] != s[i]){
            
            res += s.substr(i,2);
            idx += 2;
        }else{
            
            res += s.substr(i+1,1);
            idx++;
        }
    }

    
    if (res.size() < len){
        for (int i=res.size(); i<len; i++){
            res += s[lenS-1];
        }
    }
    std::cout << res << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;
    
    for(int i{0}; i<numTestCases; i++) solve();

    return 0;
}
