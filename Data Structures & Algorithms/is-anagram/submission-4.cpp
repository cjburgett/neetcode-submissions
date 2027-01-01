class Solution {
public:
    bool isAnagram(string s, string t) {
        int size_s = s.size();
        int size_t1 = t.size();

        if (size_s != size_t1){
            return false;
        }

        unordered_map<char, int> map_s;
        unordered_map<char, int> map_t;

        for (auto c: s) {
            map_s[c]++;
        }

        for (auto c: t) {
            map_t[c]++;
        } 

        return (map_s == map_t);


    }
};
