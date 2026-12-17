/*
* Love Song
* Given a string, its length, number of queries, and starting and ending index (1-indexed) 
* of query, output the length of the string from the query.
* 
* For each alphabet in the queried substring, the output string requires repeats of alphabet 
* in the substring based on the relative position of the characters in the alphabet. 
* i.e. 'a' repeats once, the output string contains one 'a'. 'b' repeats twice, 'c' thrice, etc.
*
* Strategy
* - Since we are given lowercase strings, and we do not need the output string, just the length,
*   we can quickly compute the number of repeats and hence length of the output string by computing
*   the relative distance each character is from the ASCII 'a'. We will need to add + 1 to the result.
* 
* - TLE with the above approach.
*
* - Let's try DP by computing at each index, the length of the resulting substring beginning at index 0 and 
*   terminating at current index.
*   - Then given start and end index, we simply subtract: dp[end] - dp[start-1]
*/

#include<iostream>
#include<string>
#include<vector>

void solve(std::vector<int>& dp){
    int startIdx {};
    int endIdx {};
    std::cin >> startIdx >> endIdx;
    
    std::cout << dp[endIdx] - dp[startIdx-1] << std::endl;
}

void computeDPArray(std::vector<int>& dp, std::string& song, int len){
    for (int i{1}; i<=len; i++){
        dp[i] = dp[i-1] + song[i-1] - 'a' + 1;
    }
}

int main(){
    int len {};
    int numQuestions {};
    std::cin >> len >> numQuestions;
    std::cin.ignore();
    std::string song {};
    std::getline(std::cin, song);
    std::vector<int> dp (len+1, 0);
    computeDPArray(dp, song, len);   
    
    for (int i{0}; i<numQuestions; i++) solve(dp);

}
