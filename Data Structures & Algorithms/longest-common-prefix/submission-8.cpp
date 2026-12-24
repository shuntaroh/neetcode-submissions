class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix = strs.front();
        int i=0;
        for (const string& str : strs){
            for (i=0; i < min(str.length(), prefix.length()); i++){
                if (str[i] != prefix[i]){
                    break;
                }
            }
            prefix = prefix.substr(0,i);
        }
        return prefix;
    }
};