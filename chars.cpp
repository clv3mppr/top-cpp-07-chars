#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// '0' — символ с кодом 48 в ASCII, 0 — целое число ноль.
// В условии опечатка: код A равен 65, поэтому 'A'+1 равно 66, а не 65.
int main(){cout<<'A'<<'\n'<<'A'+1<<'\n'<<'a'<<'\n'<<'0'<<'\n'<<0<<'\n';}
