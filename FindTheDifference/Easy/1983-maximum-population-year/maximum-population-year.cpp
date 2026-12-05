class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        vector<pair<int,int>>events;
        for(auto l:logs){
            events.push_back({l[0],1});
            events.push_back({l[1],-1});}
            sort(events.begin(),events.end());
            int curr=0,maxP=0,year=2050;
            for(auto e:events){
                curr +=e.second;
                if(curr>maxP){
                    maxP=curr;
                    year=e.first;
                }
            }

        
        return year;
    }
};