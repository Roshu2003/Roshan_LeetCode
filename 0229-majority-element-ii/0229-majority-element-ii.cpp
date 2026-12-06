class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int k = n / 3;
        int c1 = 0,c2 = 0;
        int cnt1 = 0,cnt2 = 0;
        for(auto it : nums){
            if(it == c1){
                cnt1++;
            }else if(it == c2){
                cnt2++;
            }
            else if(cnt1 == 0){
                cnt1 = 1;
                c1 = it;
            }
            else if(cnt2 == 0){
                cnt2 = 1;
                c2 = it;
            }
            else{
                cnt1--;
                cnt2--;
            }
        }
        cnt1 = cnt2 = 0;
        for(auto it : nums){
            if(it == c1)cnt1++;
            else if(it == c2)cnt2++;
        }
        vector<int>ans;
        if(cnt1 > k)ans.push_back(c1);
        if(cnt2 > k)ans.push_back(c2);
        return ans;
    }
};