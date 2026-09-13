// 1. Vowel counter
// Read a line of input and count how many vowels (a, e, i, o, u — both cases) it contains. 

//1. Get input from user 
//2. count number of vowels in input

#include <iostream>


std::string userInput();
int vowelCounter(std::string_view word);


int main(){

    std::string word{userInput()};

    int num{vowelCounter(word)};

    std::cout << word << " has " << num << " vowels. \n";

    return 0;
}



std::string userInput(){
//create string variable, ask user to provide string
    std::string word{};
    std::cout << "Please provide a string : ";
    std::getline(std::cin >> std::ws, word);

    return word;
}


int vowelCounter(std::string_view word){

//view the string and check number of vowels
    int vowelNumber{0}; //holds the number of vowels

    for(int i = 0; i < static_cast<int>(word.length()); i++){
        if(word[i]=='a'||word[i]=='e'||word[i]=='i'||word[i]=='o'||word[i]=='u'||word[i]=='A'||word[i]=='E'||word[i]=='I'||word[i]=='O'||word[i]=='U'){
            vowelNumber++;//increment by 1 each time a vowel is found
        }
    }

    return vowelNumber;
}