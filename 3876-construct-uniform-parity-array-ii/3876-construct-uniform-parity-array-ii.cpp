class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        
        int minElement = nums1[0];
        bool hasEven = false;
        bool hasOdd = false;
        
        for (int num : nums1) {
            
            minElement = min(minElement, num);
            
            if (num % 2 == 0)
                hasEven = true;
            else
                hasOdd = true;
        }
        
        // All elements already have same parity
        if (!hasEven || !hasOdd)
            return true;
        
        // Mixed parity:
        // possible only if minimum element is odd
        return minElement % 2 == 1;
    }
};