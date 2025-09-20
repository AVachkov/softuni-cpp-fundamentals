#include <iostream>

int main() {
    std::string country;
    
    std::cin >> country;

    std::string language = "";

    if (country == "England" || country == "USA") {
        language = "English";
    }
    else if (country == "Spain" || country == "Argentina" || country == "Mexico") {
        language = "Spanish";
    }
    else {
        language = "unknown";
    }

    std::cout << language << std::endl;
}