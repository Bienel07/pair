#include <iostream>
#include <utility>
#include <vector>
using namespace std;
int main(){
    pair<int, string> par(23, "Bienel");
    par.first=4;
    par.second="Ana";
    //ou//
    //com tres valores
    const int tam=2;
    pair<int, pair<string, double>> par1[tam];
    par1[0]=make_pair(10, make_pair("mouse", 10.5));
    par1[1]=make_pair(20, make_pair("teclado", 4.7));
    for(size_t i =0; i<tam; i++){
    cout<<par1[i].first <<"-"<<par1[i].second.first<<"-"<<par1[i].second.second<<endl;

    }
    

    return 0;
}