class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
    int counter = 0;
        for (int i = 0; i < nums.size(); i++) {
            for (int j = 0; j < nums.size(); j++) {
                if (nums.at(i) == nums.at(j)) {
                    counter++;
                }
            }
        }

        std::cout << counter;

        if (counter > nums.size()) {
            return true;
        } else {return false;}
    }
};