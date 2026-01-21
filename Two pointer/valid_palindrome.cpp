#include <iostream> 
#include <string>
#include <algorithm>
#include <vector>

using namespace std;


class Solution {
public:
    bool isPalindrome(string s) {
        transform(s.begin(), s.end(), s.begin(),
        [](unsigned char c){ return std::tolower(c); });

        vector<char> filtered;
        for(char c : s ){
            if(isalnum(c)){
                filtered.push_back(c);
            }
        }

        int n = filtered.size();

        int left = 0;
        int right  = n -1;


        if(n == 0 || n == 1 ){
            return true;
        }

        while(left < right){
            if(filtered[left] != filtered[right]){
                return false;
            }
            if(left == right){
                return true;
            }

            left++;
            right--;
        }

    return true;

    }
};