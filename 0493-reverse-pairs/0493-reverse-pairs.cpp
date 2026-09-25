// Optimal Solution : Using count as global Variable

class Solution {
public:
    int cnt = 0; // Global Variable
    void merge(vector<int>& arr, int low, int mid, int high) // For Sorting and merge the array
    {
        vector<int> temp;
        // 1st Array : [low -> mid]
        // 2nd Array : [mid+1 -> high]
        int left = low;
        int right = mid + 1;

        while (left <= mid && right <= high) // For Sorting between two hypothetical arrays and merge
        {
            if (arr[left] <= arr[right]) {
                temp.push_back(arr[left]);
                left++;
            } 
            else 
            {
                temp.push_back(arr[right]);
                right++;
            }
        }
        while (left <= mid) // To put the leftover left array into temp array
        {
            temp.push_back(arr[left]);
            left++;
        }
        while (right <= high) // To put the leftover right array into temp array
        {
            temp.push_back(arr[right]);
            right++;
        }

        for (int i = low; i <= high; i++) // To put the temporary array into main array
        {
            arr[i] = temp[i - low];
        }
    }

    void countPairs(vector<int> &arr, int low, int mid, int high) // Takes (n1+n2) which is equal to merge of n
    {
        int right = mid+1;
        for(int i=low; i<=mid; i++) // n1
        {
            while(right <= high && arr[i] > 2LL*arr[right]) // n2
            right++;

            cnt += (right - (mid+1));
        }
    }

    void mergeSort(vector<int>& arr, int low, int high) // For break the array
    {
        if (low == high)
            return; // OR low >= high
        int mid = (low + high) / 2;
        mergeSort(arr, low, mid);
        mergeSort(arr, mid + 1, high);

        countPairs(arr, low, mid, high);
        merge(arr, low, mid, high);
    }
    int reversePairs(vector<int>& nums)
    {
        int n = nums.size();

        mergeSort(nums,0,n-1);
        return cnt;
    }
};
// TC = nlogn + nlogn = 2*nlogn
// SC = O(1)
// Please mention the interviewer that, I am distorting the given array. In case, interviewer has a problem, I can create a copy of that array.