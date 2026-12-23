class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int,int>table;
    vector<vector<int>>result;
    vector<int>ans;
        for(int i=0;i<nums.size();i++){
                table[nums[i]]++;
        }   
            for(auto& entry:table){
                result.push_back({entry.second,entry.first});
            }        
            sort(result.rbegin(),result.rend());

            for(int j=0;j<k;j++){
                ans.push_back(result[j][1]);

        }
        return ans;

    }
      
};
