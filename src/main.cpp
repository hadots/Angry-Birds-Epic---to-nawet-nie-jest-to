#include <iostream>
#include "logic.hpp"
int main() {
    std::cout << get_greeting("World") << "\n";
    std::cout<<"Is a bird a word?\n";
    std::string odp;
    std::cin>>odp;
    if (odp == "TAK") {
        std::cout<<"BALLKONWLAGE recognised";
    }else {
        std::cout<<"NO BALLKONWLAGE recognised";
    }
    return 0;
}