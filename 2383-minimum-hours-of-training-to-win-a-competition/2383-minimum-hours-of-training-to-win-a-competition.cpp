class Solution {
public:
    int minNumberOfHours(int initialEnergy, int initialExperience, vector<int>& energy, vector<int>& experience) {
        int exp=0;
        int egy=0;

        for(int i=0;i<energy.size();i++){

            egy += energy[i];

            if(initialExperience > experience[i])
                initialExperience += experience[i];
            
            else if(initialExperience < experience[i]){
                exp += experience[i]-initialExperience+1;
                initialExperience += experience[i]+exp;
            }

            else{
                exp += 1;
                initialExperience += experience[i]+1;
            }
        }
        egy=egy-initialEnergy+1;
        if(egy<0)
            egy=0;
        int ans=exp+egy;
        return ans;
    }
};