class Solution {
public:
    int maxSum(vector<int>& nums) {
        // Array to store the maximum number seen so far for each largest digit (0 to 9)
        // Initialize with -1 to indicate no number has been found for that digit yet
        int max_num[10];
        for (int i = 0; i < 10; ++i) {
            max_num[i] = -1;
        }
        
        int max_sum = -1;
        
        for (int num : nums) {
            // Find the largest digit of the current number
            int temp = num;
            int largest_digit = 0;
            while (temp > 0) {
                largest_digit = max(largest_digit, temp % 10);
                temp /= 10;
            }
            
            // If we have already seen a number with this largest digit, form a pair
            if (max_num[largest_digit] != -1) {
                int current_sum = num + max_num[largest_digit];
                max_sum = max(max_sum, current_sum);
            }
            
            // Update the stored maximum number for this largest digit
            max_num[largest_digit] = max(max_num[largest_digit], num);
        }
        
        return max_sum;
    }
};