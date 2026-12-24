class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        
        int strt =0;
        int end =people.size()-1;
        sort(people.begin(),people.end());
        int cnt=0;

        while(end>=strt){
            if( people[strt]+people[end]<=limit){
                strt++;
                end--;
                cnt++;
            }
            else{
                end--;
                cnt++;
            }
        }
        return cnt;
        
    }
};