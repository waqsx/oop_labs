#include <iostream>
#include "include/chocolate.h"
using namespace std;

int main(int args, char* argv[]){
    int n;
    int m;
    cin >> n >> m;
    cout << getMinChocolatePartitions(n,m) << endl;
}