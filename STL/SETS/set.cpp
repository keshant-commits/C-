#include <bits/stdc++.h>
using namespace std;

void print(set<string> &s)
{
    cout << "Size = " << s.size() << endl;
    for (auto it : s)
        cout << it <<endl;
    cout << endl;
}

int main()
{

    //!------------------SET--------------------------------------
    
    set<string> s; // store valuse only once and in sorted order
    //? it can only use s.insert() func to add value
    //* same inbuilt implementaion as map : Red Black Trees
    int t;
    cin >> t;
    while (t--)
    {
        string str;
        cin >> str;
        s.insert(str); //! time complexity : O(log n)
    }
    //? Other functions are simillare to maps
    auto it = s.find("abc");
    if (it != s.end())
        s.erase(it);
    else
        cout << "Does not exist" << endl;
    // s.erase("abc");
    print(s);
    //? other time complexity (erase,find,clear) : O(logn)
    s.clear();

    //TODO: Given N strings print a string only once and in lexographical order
    /*
    N <= 10^5
    |s| <= 100000
    */

    int t2;
    cin>>t2;
    while(t2--){
        string str2;
        cin>>str2;
        s.insert(str2);
    }
    print(s);

//!-------------------------Unordered Set-------------------------

    //? 1. inbuilt implementation : hash table
    //? 2. time complexity (find,erase,insert) : O(1)
    //? 3. valid niput datatypes : basic(int,float,ll,eyc.) allowed and datatype like vector ,set,pair etc. are not allowed

    unordered_set<string> us;
    //* every function is same as set only the time complexity is differene 
    //* and it is not sorted that's it only this tow diff


    //TODO : Given N strings and Q queries in each queri you are given a string print yes if it exist else print no

    /*
    N <= 10^6
    |s| <= 100
    Q <= 10^6
    */

    int t3;
    cin>>t3;
    while(t3--){
        string str3;
        cin>>str3;
        us.insert(str3);
    }
    int q;
    cin>>q;
    while(q--){
        string str4;
        cin>>str4;
        if(us.find(str4) == us.end()) cout<<"no"<<endl;
        else cout<<"yes"<<endl;
    }
    cout<<endl;

//!---------------------------------Multi Set---------------------

//? 1. inbuitl implementataion : Red Black Tree 
//? 2. Time complexity (erase,find,insert) : O(log n)
//? 3. Valid input Data type : all data type

multiset<int> stt;
/*
auto it = stt.find("abc");
stt.erase(it) this will delete only the first occurance of the abc

stt.erase("abc") this will delete all occurance of "abc"

s.find("abc") this will tell the first occurance of "abc"
*/
//* it is very usable in cp not like multimap
//? grerally use in priority queue


/*

Problem: Maximum Candies

You are given N bags, where bag i contains A[i] candies. In one 
minute, you pick one bag, take all its candies, and the bag is 
refilled with floor(X / 2) candies, where X is the number of 
candies it had before you took them.

You have exactly K minutes (one bag per minute, and you may pick 
the same bag more than once). Find the maximum total number of 
candies you can collect.

Input :

First line: T, the number of test cases.
For each test case:
Line 1: two integers N and K.
Line 2: N integers, A[1] ... A[N].

Output :

For each test case, print the maximum total candies on a new line.

Constraints

1 ≤ T ≤ 10
1 ≤ N ≤ 10^5
0 ≤ K ≤ 10^5
0 ≤ A[i] ≤ 10^10

Sample :- 

Input:

1
5 3
2 1 7 4 2

Output:

14

*/


int t5;
cin>>t5;
while(t5--){
    int n,k;
    cin>>n>>k;
    multiset<long long> bags;
    for(int i=0;i<n;++i){
        long long candy;
        cin>>candy;
        bags.insert(candy);

    }
    long long total_candy = 0;

    for(int i =0;i<k;++i){
        auto last_it = (--bags.end());
        long long candy_ct = *last_it;
        total_candy += candy_ct;
        bags.erase(last_it);
        bags.insert(candy_ct / 2);
    }
    cout<<total_candy<<endl;

}

    return 0;
}