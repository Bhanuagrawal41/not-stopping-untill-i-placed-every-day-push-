class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        //going with two pointers

        int first = 0;
        int count = 1;
        int i = 1;
      

        while(i < nums.size()){
           
           if(nums[i] == nums[first]){
               first++;
               i++;
           } else {
          
              
            first = i;
             nums[count] = nums[first];
            count++;
            i++;
           }
        
        }
       
        return count;
    }
};