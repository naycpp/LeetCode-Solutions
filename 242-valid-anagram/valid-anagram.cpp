class Solution {
public:
    bool isAnagram(string s, string t) {
         if (s.length() != t.length()) return false;//compare the both string length

        int count[26] = {0};
        for (int i = 0; i < s.length(); i++)//for string 1 count + for every appearence
            count[s[i] - 'a']++;

        for (int i = 0; i < t.length(); i++)//for string 2 cont - for every appearence
            count[t[i] - 'a']--;

        for (int i = 0; i < 26; i++)//final check for count 0 if yes then its a anagram
            if (count[i] != 0) return false;

        return true;
    }
};