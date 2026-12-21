class Solution {
public:
    bool isPalindrome(string s) {
        std::string cleaned;
        for (char c:s){
            if (std::isalnum(static_cast<unsigned char>(c))){
                cleaned.push_back(std::tolower(static_cast<unsigned char>(c)));
            }
        }
        int n=static_cast<int>(cleaned.length());
        for (int i=0;i<n/2;i++){
            if (cleaned[i]!=cleaned[n-1-i]) return false;
        }
        return true;
    }
};
