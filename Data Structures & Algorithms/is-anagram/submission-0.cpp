class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        std::sort(s.begin(), s.end());
        std::sort(t.begin(), t.end());

        if (s != t){
            return false;
        } else {
            return true;
        }


    }
};

//reject if the amount of characters are different
//check if the letter is in the map, if its not then we add it and increment it's value
//