class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int>a;
        int n=nums.size();
        for(int num:nums){
            a.push_back(num);
        }
        for(int num:nums){
            a.push_back(num);
        }
        
        return a;
        
    }
};