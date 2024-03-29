#include <iostream>
#include <Windows.h>
#include <string>
#include <fstream>
#include <vector>

using namespace std;

struct dimensions {
    double height;
    double width;
    double length;
};

struct laptop {
    string model{};
    dimensions dimensions;
    double weight;
    double price;
};

int main()
{
    vector<laptop> laptops(0);

    laptop newLaptop;
    newLaptop.dimensions.height = 10;

    laptops.push_back(newLaptop);
}
