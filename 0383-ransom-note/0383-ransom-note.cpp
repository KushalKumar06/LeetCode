class Solution {
public:
    
    bool check(unordered_map<char,int> &need, unordered_map<char,int>have){
        for(auto i : need){
            char c = i.first;
            int fneed = i.second;
            int fhave = have[c];

            if(fneed > fhave)
            return false;
        }

        return true;
    }

    bool canConstruct(string ransomNote, string magazine) {
        int n = ransomNote.size();
        int m = magazine.size();

        int a = 0;
        int b = 0;

        unordered_map<char,int>need;
        unordered_map<char,int>have;

        for(int i = 0; i<n; i++){
            need[ransomNote[i]]++;
        }

        for(int i = 0; i<m; i++){
            have[magazine[i]]++;
        }

        return check(need, have);
    }
};