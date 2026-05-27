class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::set<int> seen;
        for(int i = 0; i < nums.size(); i++) {
            if (seen.find(nums.at(i)) == seen.end()) { //does it if theres nothing
                seen.insert(nums.at(i)); 
            } else {
                std::cout << "insert ";
                return true;
            }

        }
        return false;
    }
};