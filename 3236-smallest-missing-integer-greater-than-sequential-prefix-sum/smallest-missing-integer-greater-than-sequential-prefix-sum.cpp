class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int n = nums.size();

        if(n==1){
            return nums[0]+1;
        }

        
        int newS = 0;
            int sum = 0;
            for(int j=0; j<n; j++){
                if(j==n-1 || nums[j+1] != nums[j]+1){
                    
                    sum += nums[j];
                    if(sum>newS){
                        newS = sum;
                    }
                    break;
                }
                sum += nums[j];
            }
        

        if(newS>50){
            return newS;
        }

        for(int i=newS; i<=51; i++){
            bool flag = false;
        for(int j=0; j<n; j++){
                if(i == nums[j]){
                    flag = true;
                    break;
                }
            }
            if(!flag){
                return i;
            }
        }

        return 0;
    }
};