class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        
        ListNode* prev = head;
        ListNode* curr = head->next;
        
        int index = 2;  // curr is at position 2
        
        int firstCritical = -1;
        int lastCritical = -1;
        
        int minDistance = INT_MAX;
        
        while (curr->next != nullptr) {
            
            // Check if curr is a critical point
            if ((curr->val > prev->val && curr->val > curr->next->val) ||
                (curr->val < prev->val && curr->val < curr->next->val)) {
                
                // First critical point
                if (firstCritical == -1) {
                    firstCritical = index;
                }
                
                // Calculate distance from previous critical point
                if (lastCritical != -1) {
                    minDistance = min(minDistance, index - lastCritical);
                }
                
                lastCritical = index;
            }
            
            prev = curr;
            curr = curr->next;
            index++;
        }
        
        // Less than 2 critical points
        if (firstCritical == -1 || firstCritical == lastCritical) {
            return {-1, -1};
        }
        
        int maxDistance = lastCritical - firstCritical;
        
        return {minDistance, maxDistance};
    }
};