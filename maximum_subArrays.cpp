class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double sum=0;
        double avg=0;
        double maxiAvg=INT_MIN;
        int n=nums.size();

        for(int i=0;i<k;i++){
            sum+=nums[i];

        }
            avg=sum/k;
        maxiAvg=avg;
        for(int i=k;i<n;i++){
            sum= sum+nums[i]-nums[i-k];
            avg=sum/k;
            maxiAvg=max(avg,maxiAvg);
        }
        return maxiAvg;

    }
};
