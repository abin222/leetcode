class Solution {
public:
    int maxArea(vector<int>& height) {
        
        int mx = INT_MIN;
        // for(int i = 0; i < height.size(); i++){
        //     for(int j = i + 1; j < height.size(); j++){
        //         mx = max(mx,(j-i)*min(height[i], height[j]));
        //     }
        // }
        int l=0;
        int r=height.size()-1;
        while(l<r){
             mx = max(mx,(r-l)*min(height[l], height[r]));
             if (height[l]<height[r]){
                l+=1;
             }
             else
             {
                r-=1;
             }
        }
        return mx;
    }
};