#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string , vector<string>> mp;
        for (const string& s:strs){
            int count[26]={0};
            for (char c: s){
                count[c-'a']++;
            }
            string key;
            for (int i=0;i<26;i++){
                key +="#"+to_string(count[i]);
            }
            mp[key].push_back(s);
        }
        vector<vector<string>> result;
        for(auto pair: mp){
            result.push_back(std::move(pair.second));
        }
        return result;
    }
};
