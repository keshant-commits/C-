#include <bits/stdc++.h>
using namespace std;

void print(map<int, string> &m)
{ // id we use "m" raher than "&m" then a copy will be created means extra time
    cout << "Size = " << m.size() << endl;
    for (auto &pr : m)
    {
        cout << pr.first << " : " << pr.second << endl;
    }
    cout << endl;
}

void print2(map<string,int> &m1){
     cout<< "Size = "<<m1.size()<<endl;
    for(auto &pr : m1){
        cout<<pr.first<<" : " <<pr.second<<endl;
    }
    cout<<endl;
}

int main()
{

    //!------------------------------ MAPs--------------------------------------------------

    map<int, string> m;
    //? 1. inbuilt implementation : Red Black Tree
    //? 2. time complexity (find,insert,erase): O(logn)
    //? 3. valid key datatypes : any data type basic and complex both

    m[1] = "a";
    m[2] = "b";         //! time complexity: O(logn)
    m.insert({3, "c"}); //? time complexity: O(logn)
    print(m);
    // find      O(log n)
    auto it = m.find(2); //? this gives an iterator
    //* m.find(Key)
    //* if key does not exist then the it will point to m.end()
    if (it != m.end())
        cout << (it->first) << " : " << (it->second) << endl;
    else
        cout << "No Value" << endl;
    cout << endl;
    // erase     O(log n)

    // m.erase(3); //? this will take key or itrator as input and remove it
    //* if iterator is given as input but it == m.end() then?
    //* therfore we first make a check condition
    if (it != m.end())
        m.erase(it);
    print(m);

    //! time complexity of map depend on keys
    //? for example if map<string , string> m; then id the key string is big
    //* then time complexity will be O(s.size()*log n) s== key string

    m.clear(); // this will empty the map this works on vector and sets to

    // TODO : you are given N string print the unique strings in lexographical order and also print there frequency   N <= 10^5    |s| <= 100

    int n;
    cin >> n;
    map<string, int> m1;
    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        m1[s]++;
    }

    print2(m1);



    //!-------------------------------Uordered Maps-------------------

    // declearation

    unordered_map<int, int> um; // this can only take basic data type as input lie int,string,ll etc.

    //? 1. inbuilt implementation : Hash table
    //? 2. Time complexity (insert,erase,find) : O(1)
    //? 3. valid key datatypes : cannot accept complex data types like vector,pair,set etc.

    //* no order
    //* faster than map for basic datatypes

    // unordered_map<pair<int,int>,int> um; this is invalid

    //* all the other fucntions are same as map

    // TODO : Given N strings and Q queries in each query you are given a string print frequency of that string
    /*
        N <= 10^6
        |s| <= 100
        q <= 10^6
    */
    int t;
    cin >> t;
    unordered_map<string, int> x;
    for (int i = 0; i < t; i++)
    {
        string s;
        cin >> s;
        x[s]++;
    }

    int q , i=1;
    cin>>q;
    while(q--){
        string s;
        cin>>s;
        cout<<"No. fo times string "<<i<<" appears : "<<x[s]<<endl;
        i++;
    }

    //!----------------------------multi maps---------------------
    multimap<int,int> y;
    //* never use in cp 
    // same inbuilt implementation : Red Black Tree 
    // keys can be duplicated means no unique keys 
    //? if really need to use it the use normal map like this 
    //? map<int,vector<int>> m; in this the value's will be multiple with the single key

    return 0;
}