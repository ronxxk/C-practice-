#include <iostream>
using std::string;

class Car{
public:
    string name;
    string company;
    int price;

    void deal(){
        std::cout << name << " is from " << company << " at " << "$" << price << std::endl;
    };

};

int main(){
    Car car;
    car.name = "mustang";
    car.company = "Ford";
    car.price = 80000;

    car.deal();
};