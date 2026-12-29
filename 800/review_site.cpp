/* Review Site
*
* Given the number of reviewers and the type of reviewers there are, output 
* the maximum number of upvotes attainable assuming we can assign servers to them.
*
* Type 1: likes movie and upvote
* Type 2: dislike movie and downvote
* Type 3: depending on server they are in. If downvote > upvote, they downvote else upvote.
*
* Strategy
* - Always separate the servers such that type 2 always holds one of the server.
* - i.e. send type 1 and 3 to the same server, type 2 to the other server.
* - reminder we are outputting upvote count, not net vote count.
* - We just count the number of 1 and 3.
*/

#include<iostream>

void solve(){
    int n, typeVoter;
    int res{0};
    std::cin >> n;

    for (int i{0}; i<n; i++){
        std::cin >> typeVoter;
        if (typeVoter != 2) res++;
    }
    std::cout << res << std::endl;
}

int main(){
    int numTestCases;
    std::cin >> numTestCases;

    for (int i{0}; i<numTestCases; i++) solve(); 

    return 0;
}
