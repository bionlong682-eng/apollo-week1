// Week1 Hello World
// 编译：g++ -std=c++17 -O2 -o hello hello.cpp
// 运行：./hello

#include <iostream>
#include <vector>
#include <string>

int main() {
    std::vector<std::string> lines = {
        "Hello, Ubuntu!",
        "Windows 11 + Ubuntu 26.04 dual boot is ready.",
        "Compiled with g++ on Linux."
    };

    for (const auto& line : lines) {
        std::cout << line << std::endl;
    }

    return 0;
}
