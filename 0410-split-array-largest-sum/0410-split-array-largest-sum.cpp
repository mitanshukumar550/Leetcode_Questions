// Binary Search :

class Solution {
public:
    int countStudents(vector<int> &nums, int pages)
    {
        int n = nums.size();

        int students = 1; // Total Students
        long long pagesStudent = 0; // pages per student
        for(int i=0; i<n; i++)
        {
            if(pagesStudent + nums[i] <= pages)
                pagesStudent += nums[i];

            else
            {
                students++;
                pagesStudent = nums[i];
            }    
        }
        return students;
    }

    int splitArray(vector<int>& nums, int k) {
        int n = nums.size(); 

        if(k>n) return -1;

        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);

        while(low <= high)
        {
            int mid = low + (high-low)/2;

            int students = countStudents(nums, mid);

            if(students > k)
                low = mid+1;

            else
                high = mid-1;    
        }
        return low;
    }
};
// TC = O(log2 (sum-max+1) * n)
// SC = O(1)