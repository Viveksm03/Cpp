#include <iostream>
#include <bits/stdc++.h>
using namespace std;

void Vector()
{
    vector<int> v; //similar to array like container
    v.push_back(1);
    v.emplace_back(2);  //both push the data in bracket into the stack or memory
    v.emplace_back(3,4); //pushes pair into a vector


    vector<int> v1(5,100);//vector container of size 5 with 5 100's
    
    vector<int>::iterator i= v.begin();
    cout<<*(i)<<endl;
    i++;

    //for printing last
    vector<int>::iterator i=v.end();
    i--; //now pointing last element
    cout<<*(i)<<endl;

    //by indedx
    cout<<v[0]<<endl;

    //printing all elements in vector
    for(vector<int>::iterator i=v.begin(); i!=v.end();i++)
    {
        cout<<*(i)<<" ";
    }

    //or

    for(auto i=v.begin(); i!=v.end(); i++){
        cout<<*(i)<<" ";
    }
    //or
    for(auto i: v)
    {
        cout<<i<<" ";
    }
 
    //erase
    v.erase(v.begin()+1);
    v.erase(v.begin()+2,v.begin()+4);

    //insert
    vector<int> v3(3,100);
    v3.insert(v3.begin(),400); //{400,100,100,100}
    v3.insert(v3.begin()+1,2,500);//{400,500,500,100,100,100}

    v1.swap(v3);
}