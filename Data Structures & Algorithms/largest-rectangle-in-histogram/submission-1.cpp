class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int>nse(n,n);
        vector<int>pse(n,-1);
        stack<int>st;

        for(int i=0;i<n;i++){
            while(!st.empty() && heights[i] <= heights[st.top()]){
                nse[st.top()] = i;
                st.pop();
            }
            if(!st.empty()){
                pse[i] = st.top();
            }
            st.push(i);
        }
        int max_area = 0;

        for(int i=0;i<n;i++){
            int h = heights[i];
            int w = nse[i] - pse[i]-1;
            int area = h*w;
            max_area = max(max_area,area);
        }
        return max_area;
    }
};
