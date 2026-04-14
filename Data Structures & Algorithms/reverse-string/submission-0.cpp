class Solution {
public:
    void reverseString(vector<char>& s) {
        int j = s.size() - 1;

        for (int i = 0; i < j; i++) {
            std::swap(s.at(i), s.at(j));
            j--;
        }
    }
};

//two counters, swap first and last letters

//psuedo
//for i++, for j--, swap i and j