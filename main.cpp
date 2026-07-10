#include <cctype>
#include <cmath>
#include <deque>
#include <iostream>
#include <print>
#include <string>

void decode(std::string &str){

    int number_of_preceeding_digits = 0, times_to_repeat = 0;
    std::deque<int> digits;

    std::string symbol;

    for(int i = 0; i < str.length(); i++){

        if(std::isdigit(str[i])) { // Check if the char at this index is a digit
            number_of_preceeding_digits++;
            digits.push_front((str[i] - '0')); // Push the digit at the front of the queue
        }

        else {
            symbol = str[i]; // It must be a character if it's not a digit
            for(int j = 0; j <= number_of_preceeding_digits - 1; j++){
                times_to_repeat += digits[j] * std::pow(10,j);
                // Because we pushed the digits from left to right
                // This means that we iterate over the deque
                // To calculate the value of the preceeding number
            }

            while(times_to_repeat) { // Print our symbol as many times as needed
                std::print("{}",symbol);
                times_to_repeat--;
            }
            number_of_preceeding_digits = 0;
            times_to_repeat = 0;
            digits.clear(); // Clear the queue, since we don't want any
            // left over digits from the previous decoded string.
        }
    }
}

int main(){

    bool input_give = false;

    std::string str;

    // This loop ensures that we don't pass an empty string.
    while(!input_give){
        std::println("Please input a string you want decoded");
        std::cin >> str;
        if(str.empty()){
            std::cin >> str;
        }
        else {
            input_give = true;
        }
    }

    decode(str);

    return 0;
}
