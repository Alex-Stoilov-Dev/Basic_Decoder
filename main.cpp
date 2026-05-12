#include <cctype>
#include <iostream>
#include <print>
#include <string>
#include <bits/stdc++.h>

void Decoder(std::string &stringToDecode){

    std::println("Your decoded string is: ");

    int repeatSymbol = 1;
    std::string targetSymbol;

    for (int i = 0; i < stringToDecode.length() - 1; i++){

        if (std::isdigit(stringToDecode.at(i))) {
            if(stringToDecode.at(i) - '0' <=  0) {
                repeatSymbol = 0;
                targetSymbol = "";
            }
                repeatSymbol = stringToDecode.at(i) - '0';
                targetSymbol = stringToDecode.at(i+1);
                if (i + 1 < stringToDecode.length()){
                    i+=1;
                }
        }
        else if(repeatSymbol == 0){

            targetSymbol = "";

        }
        else{
            repeatSymbol = 1;
            targetSymbol = stringToDecode.at(i);
        }


        for (int j = 0; j < repeatSymbol; j++){
            std::print("{}", targetSymbol);
        }
    }
}

int main(){

    bool input_give = false;

    std::string str;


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

    Decoder(str);

    return 0;
}
