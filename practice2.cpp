#include<iostream>
using namespace std;
/*int main(){
    int i=5;
    int &j=i;
    cout<<&i<<" "<<&j<<endl;
    int p=10;
    cout<<i<<" "<<j<<endl;
    j=p;
    cout<<i<<" "<<j<<endl;
    return 0;
}*/

/*int main(){
    char *p="Hello";
    char *q=p;
    cout<<p<<" "<<q<<endl;
    q="Good bye";
    cout<<p<<" "<<q<<endl;
    return 0;
}*/

/*const int i=10;
int main(){
    const int i=20;
    cout<<sizeof(i)<<" "<<sizeof('i')<<endl;
    cout<<i<<" "<<::i<<endl;
    cout<<&i<<" "<<::i<<endl;
}*/

/*int main(){
    for(int i=1;i<=10;i++)
        cout<<i<<" ";
    cout<<i;
}*/

int main(){
    int i=5;
    int &j=i;
    int &k=j;
    int &l=i;
    cout<<i<<" "<<j<<" "<<k<<" "<<l;
}