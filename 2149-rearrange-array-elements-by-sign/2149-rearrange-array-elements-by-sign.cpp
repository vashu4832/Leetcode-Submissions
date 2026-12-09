class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> pos;
        vector<int> neg;
        vector<int> ans;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]>0){
                pos.push_back(nums[i]);
            } else {
                neg.push_back(nums[i]);
            }
        }
        int i=pos[0];
        int j=neg[0];
        for(int k=0; k<pos.size(); k++){
            ans.push_back(pos[k]);
            ans.push_back(neg[k]);
            i++;
            j++;
        }
        return ans;
    }
};