class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int>result;
        unordered_map<int,int>table;
        for(int i=0;i<nums.size();i++){
            int first=nums[i];
            int sec=target-first;
            if(table.find(sec)!=table.end()){
                result.push_back(table[sec]);
                result.push_back(i);
            }
            table[first]=i;
        }
        return result;
    }
};
