//g++ -c main.cpp -o main.o
//g++ -c kyryl_lib.cpp -o kyryl_lib.o
//g++ main.o kyryl_lib.o -o my_proga
//./my_proga

#include <iostream>

#include "kyryl_lib.h"

int main(){
	system("clear");

    int x, y;
    std::cout << " x = "; std::cin >> x;
    std::cout << " y = "; std::cin >> y;

    int summ = Add(x, y); 
    int diff = Sub(x, y);
    int prod = Mul(x, y);
    int part = Div(x, y);

    std::cout << " summ = " << summ << std::endl;
    std::cout << " diff = " << diff << std::endl;
    std::cout << " prod = " << prod << std::endl;
    std::cout << " part = " << part << std::endl;

    return 0;
}
