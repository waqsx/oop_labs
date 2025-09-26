#include <iostream>
#include "chocolate.h"


int getMinChocolatePartitions(int n, int m){
    if(n <= 0 || m <= 0){
        if(n < 0 || m < 0){
            std::cout << "input numbers must be > 0" << std::endl;
            return 0;
        }
        std::cout << "No chocolate" << std::endl; 
        std::cout << "minimum number of partitions: ";
        return 0;
    }  
    else{
        std::cout << "minimum number of partitions: ";
        return n * m - 1;
    }
}