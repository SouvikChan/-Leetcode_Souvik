class Solution {
public:
    bool canJump(vector<int>& nums) {
        int firstInd=0;
        int lastInd=nums.size()-1;
        int jump=0;
        if(lastInd==0){
            return true;
        }
        // if(nums[0]==0) return false;
        for(int i=0;i<lastInd;++i){
            if(nums[i]+i>jump && jump>=i){
                jump=nums[i]+i;
            }
        }
        cout<<jump<<endl;
        if(jump>=lastInd){
            return true;
        }
        return false;
    }
};