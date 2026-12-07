class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> count;
        int n=nums.size();
        for (int num : nums){
            count[num]++;
        }

        vector<vector<int>> buckets(n+1);
        for (const auto& pair : count){
            int num=pair.first;
            int freq=pair.second;
            buckets[freq].push_back(num);
        }
        vector<int> result;
        for (int i=n;i>0&&result.size()<k;i--){
            for(int num: buckets[i]){
                result.push_back(num);
                if (result.size()==k){
                    return result;
                }
            }
        }
        return result;
    }
};
