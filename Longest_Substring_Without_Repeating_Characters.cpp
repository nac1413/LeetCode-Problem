/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <string>
#include <unordered_set>

class Solution {
public:
    int max(int a, int b){
        if(a > b)
            return a;
        return b;
    }
    int lengthOfLongestSubstring(std::string s) {
        size_t left = 0, right = 0;
        int maxLength = 0;
        std::unordered_set<char> db;
        if(s.length() != 0){
            while(right < s.length()){
                while(db.find(s[right]) != db.end()){
                    db.erase(s[left]);
                    left++;
                }
                db.insert(s[right]);
                right++;
                maxLength = max(maxLength, (right - left));
            }
        }
        return maxLength;
    }
};

int main() {
    Solution sol;

    std::string s = "";
    //std::cout << "Enter string: ";
    //std::getline(cin, s);

    int result = sol.lengthOfLongestSubstring(s);

    std::cout << "Length of longest substring without repeating characters: "
         << result << std::endl;

    return 0;
}