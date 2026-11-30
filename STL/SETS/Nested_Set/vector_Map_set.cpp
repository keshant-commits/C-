#include<bits/stdc++.h>
using namespace std;

int main(){
    /*
        Given the first name and last name of a person and
        his no. of marks and it's corresponding marks

        input :
        - first line contain t ,no.of test cases
        - second line contain a,b,n : first,last name an no. of marks
        - third contain the arr of marks 

        output : 
        - in first line print the full name and no. of marks 
        - in second lien print the marks

    */
    map<pair<string,string>,vector<int>> mp1;
    int t;
    cin>>t;
    while(t--){
        string fn,ln;
        int marks;
        cin>>fn>>ln>>marks;

        for(int i=0;i<marks;i++){
            int x;
            cin>>x;
            mp1[{fn,ln}].push_back(x);
        }
    }

    for(auto &pr:mp1){
        auto &full_name = pr.first;
        auto &list = pr.second;
        cout<<"Full Name = "<<full_name.first<<" "<<full_name.second <<endl;
        cout<<"Size = "<<list.size()<<endl;
        cout<<"List = ";
        for(auto it : list){
            cout<<it << " ";
        }
        cout<<endl;
        cout<<endl;

    }

    return 0;
}