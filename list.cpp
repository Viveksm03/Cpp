#include <iostream>
#include <bits/stdc++.h>
using namespace std;
void List()
{
    list<int> ls;
    ls.push_back(1);
    ls.emplace_back(2);

    ls.push_front(5);
    ls.emplace_front(10,3);
}