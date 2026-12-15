class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int sum=0;
        int maxi=INT_MIN;
        for(int i=0;i<k;i++){
            sum+=cardPoints[i];
        }
        maxi=sum;
        int i=k-1;
        int j=cardPoints.size()-1;

       while(i>=0){
            sum+= cardPoints[j]-cardPoints[i];
        maxi=max(sum,maxi);
            i--;
            j--;
       }
        
        return maxi;

    }
};
