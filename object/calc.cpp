#include <iostream>
using std::string;

class Calc{
public:
    float x;
    float y;
    string operate;

    float calculate(){
        if (operate == "+")
        {
            return x + y;
        }
        else if (operate == "-")
        {
            return x - y;
        }
        else if (operate == "/") {
            if (y == 0) {
                std::cout << "Cannot divide by zero!\n";
                return 0.0;
            }
            return x / y;
        }
        else if (operate == "*")
        {
            return x * y;
        }
        else{
            std::cout << "Invalid operator!\n";
            return 0.0;        }
    };
};

int main(){
    bool on = true;
    while (on)
    {   
        float inpx, inpy;

        Calc calc;
        std::cout << "Enter operator (+, -, *, /): ";
        std::cin >> calc.operate;

        if (calc.operate == "close")
        {
            break;
        }


        while (true) {
            std::cout << "Enter the first number: ";
            std::cin >> inpx;

            if (std::cin.fail()) {
                std::cout << "Invalid number!\n";
                std::cin.clear();
                std::cin.ignore(1000, '\n');
            }
            else {
                break;
            }
        }

        while (true) {
            std::cout << "Enter the second number: ";
            std::cin >> inpy;

            if (std::cin.fail()) {
                std::cout << "Invalid number!\n";
                std::cin.clear();
                std::cin.ignore(1000, '\n');
            }
            else {
                break;
            }
        }

        calc.x = inpx;
        calc.y = inpy;
        std::cout<<calc.calculate()<<std::endl;       
        
    }
    return 0;
};