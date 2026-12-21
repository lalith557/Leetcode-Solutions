class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        vector<int>v(102,0);
        int sum =0, maxy=1950 ,maxi= INT_MIN;
        for(auto x:logs){v[x[0]-1950]++;v[x[1]-1950]--;}
        for(int i=0;i<100;++i){
            sum+=v[i];
            if(sum>maxi){
                maxi=sum;
                maxy=1950+i;
            }
        }
       return maxy;
    }
};