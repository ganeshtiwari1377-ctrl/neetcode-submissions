class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>table;
        vector<int>result;
        int compliment=0;
        for(int i=0;i<nums.size();i++){
            table[nums[i]]=i;
        }
        for(int j=0;j<nums.size();j++){
              compliment=target-nums[j];
            if(table.find(compliment)!=table.end() && table[compliment]!=j){
                 result.push_back(j);
                 result.push_back(table[compliment]);
                 break;
            }
        }
        return result;
    }
};
