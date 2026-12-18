class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
     if (strs.empty()) return "";

        for (int i = 0; i < strs[0].size(); i++) {
            char c = strs[0][i];//make the first string word as a base line and store it in the c
            
            for (int j = 1; j < strs.size(); j++) {//go througt every word of the string  
    
                if (i == strs[j].size() || strs[j][i] != c) {
                    return strs[0].substr(0, i);//if matches the thrn returns if not then exits
                }
            }
        }
        
        // All characters of strs[0] matched every other string
        return strs[0];
    }   
    
};