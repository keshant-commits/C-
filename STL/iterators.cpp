#include<bits/stdc++.h>
using namespace std;

int main(){

    vector<int> v = {2,3,4,5,6};
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    vector<int> :: iterator it = v.begin();
    for(it;it!=v.end();it++){
        cout<<(*it)<<" ";
    }
    cout<<endl;

    vector<pair<int,int>> v_p = { {1,2},{2,3},{3,4} };
    vector<pair<int,int>> :: iterator t;
    
    for(t=v_p.begin();t!=v_p.end();t++){
        cout<<(*t).first<<" "<<(*t).second<<" ";
    }

    cout<<endl;

    for(t=v_p.begin();t!=v_p.end();t++){
        cout<<(t -> first)<<" "<<(t -> second)<< " ";
    }
    cout<<endl;

    // Range based loop

    for(int val : v){   //! here val is just a copy of the real value 
        cout<<val<<" "; //? to get real value kust use &val.
    }
    cout<<endl;

    //Auto keyword
    // auto automatically determine any data type even pairs
    for(auto it:v){
        cout<<it<<" ";
    }
    cout<<endl;
    //* Do the same for pairs just fo it.first or it->first


    return 0;
}