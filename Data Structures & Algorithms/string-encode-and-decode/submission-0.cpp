class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string="";
        for(int i=0; i<strs.size(); i++){
            int num;
            num=strs[i].length();
            encoded_string+=to_string(num)+"#"+strs[i];
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        int n=0;
        string st="";
        int i=0;
        while(i<s.length()){           
            int n=0;
            int j=i;
            string st="";
            while(s[j]!='#'){
                j++;
            }
            n=stoi(s.substr(i,j-i));
            st=s.substr(j+1,n);
            ans.push_back(st);
            i=j+n+1;
        }
        return ans;
    }
};
