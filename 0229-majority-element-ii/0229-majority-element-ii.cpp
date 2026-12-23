class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n=nums.size();
        int cnt1=0;
        int cnt2=0;
        int el1,el2;
        for(int i=0;i<nums.size();i++){
            if(cnt1==0 && nums[i]!=el2){
                el1=nums[i];
                cnt1=1;
            }
            else if(cnt2==0 && nums[i]!=el1){
                el2=nums[i];
                cnt2=1;

            }else if(nums[i]==el1){
                cnt1++;

            }else if(nums[i]==el2){
                cnt2++;
            }
            else{
                cnt1--;
                cnt2--;
            }
        }

        int min_freq = floor(n/3);
        cnt1 = 0, cnt2 = 0;
        for(int i = 0; i<n; i++) {
            if(el1 == nums[i]) cnt1++;
            if(el2 == nums[i]) cnt2++;
        }
        vector<int> ans;
        if(cnt1>min_freq) ans.push_back(el1);
        if(cnt2>min_freq) ans.push_back(el2);
        sort(ans.begin(), ans.end());
        return ans;
    }
};