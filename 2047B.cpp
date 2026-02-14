#include<bits/stdc++.h>
using namespace std;

int main (){
    string s="", str="";
    int t=0,n=0,p=1;
    cin>>t;
    vector <int> fact (11);
    fact[0]=1;
    for (int i =1 ; i<11; i++){
        fact[i]=fact[i-1]*i;
    }
    while(t--){
        cin>>n>>s;
        if (n == 1) {
            cout << s << endl;
            continue;
        }
        p=fact[n];
        vector<int> distinctLetter (26,0);
        vector<pair <int,int>> v;
        for(int i=0; i<n;i++){
            int index=s[i]-'a';
            distinctLetter[index]++;
        }
        for (int i = 0; i < 26; i++) {
            if (distinctLetter[i] > 0)
                v.push_back({distinctLetter[i], i});
        }

        for(int i=0; i<n;i++){
            for (int j=0; j<n; j++){
                string temp=s;
                char I=temp[i]-'a', J=temp[j]-'a';
                for (auto &pr : v){

                    if (pr.second == I) {
                         pr.first = max(0, pr.first - 1); 
                    }
                    if (pr.second == J) {
                         pr.first = max(0, pr.first +1); 
                    }     
                }
                //calculate permuatation  and check if it is less than p if yes then update the str with temp and aslo update the p 
                
                temp[i]=temp[j];
                int tempP=fact[n];
                for(auto &pr:v){
                    tempP /=fact[pr.first];
                }
                if (tempP < p) {
                    p = tempP;
                    str = temp;
                }
                for (auto &pr : v){

                    if (pr.second == I) {
                         pr.first = max(0, pr.first +1); 
                    }
                    if (pr.second == J) {
                         pr.first = max(0, pr.first -1); 
                    }     
                }
            
                
            }
        }
        cout<<str<<endl;
    }
    return 0;
}