class Solution {
public:
    bool hasTrailingZeros(vector<int>& nums) {
        int n = nums.size();
        bool flag = false;

        for(int i=0;i<n; i++){
            for(int j=i+1;j<n; j++){
                int x = nums[i];
                int y = nums[j];

                if((x&1)==0 && (y&1)==0){
                    return true;
                    break;
                }
            }
        }

        return flag;
    }
};