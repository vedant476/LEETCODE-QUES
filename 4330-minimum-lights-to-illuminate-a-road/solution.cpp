class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> c(n+1,0);
          for(int i = 0; i < n; i++) {
            if(lights[i] == 0) continue;
            int v = lights[i];
            lights[i] = 0;
            int tl = min(i,v);
            int l = i-tl;
            lights[l] = max(lights[l], v+tl+1);
        }

        int r = 0;
        int sum =0;
        for(int i = 0; i<n;i++){
            sum = max(sum,lights[i]);
            if(sum==0){
                r++;
                sum = 2;
                continue;
            }
            sum--;
        }
        return r;
    }
};