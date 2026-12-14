#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// После Z (90) в ASCII идёт [ (91), автоматического перехода к A нет.
int main(){char c; if(!(cin>>c)) return 1; char next=c+1; cout<<"Буква: "<<c<<"\nСледующая: "<<next<<'\n';}
