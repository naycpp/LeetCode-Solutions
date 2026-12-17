class Solution {
public:
    bool isAnagram(string s, string t) {
         if (s.length() != t.length()) return false;//compare the both string length

        int count[26] = {0};
        for (int i = 0; i < s.length(); i++)//for string 1 count
            count[s[i] - 'a']++;

        for (int i = 0; i < t.length(); i++)//for string 2 cont
            count[t[i] - 'a']--;

        for (int i = 0; i < 26; i++)//final count for count 0
            if (count[i] != 0) return false;

        return true;
    }
};