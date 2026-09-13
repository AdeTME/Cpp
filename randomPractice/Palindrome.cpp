
// 2. Palindrome checker
// Given a word, determine if it's a palindrome, ignoring case. 
// Don't assume clean input — think about what happens with punctuation or spaces if you want a stretch goal 
// (e.g. "A man a plan a canal Panama").

//1. take input from user as string
//2. string view, check the index and compare with the mirror index:
//   in the palTest function, use a loop(int i=0) to count front(i) and back(length-1-i) index of the input
//3. make the input all lower case...
//4. Test to make sure no invalid inputs, spaces and symbols are still palindromes

#include <iostream>
#include <cctype>


std::string userInput();

int palTest(std::string_view testSubject);



int main(){

    int ans{palTest(userInput())};

    if(ans){

        std::cout << "Is palindrome\n";

    } else {
        std::cout << "Is not palindrome\n";
    }

    return 0;
}


std::string userInput(){
//ask user for input and return it as "test"
    std::string test{};
    std::cout << "Please give string input ";
    std::getline(std::cin >> std::ws, test); //take input as line, thereby ignoring whitespace

    return test;
}


int palTest(std::string_view testSubject){
//return 0 if not palindrome

    int pos{ static_cast<int>(testSubject.length()) };

    for(int i = 0; i < pos/2; i++){

        if(!(testSubject[i] == testSubject[pos-1-i])){
            return 0; //if there is a mismatch in index, returns false
        }
    }
    return 1; //return true if it is a palindrome
}