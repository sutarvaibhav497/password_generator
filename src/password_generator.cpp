#include "../include/password_generator.hpp"
#include <iostream>
using namespace std;


void PasswordGenerator::set_user_inputs(const UserInput input){
	userInput.password_length = input.password_length;
	userInput.lowercase = input.lowercase;
	userInput.uppercase = input.uppercase;
	userInput.digits = input.digits;
	userInput.specials = input.specials;
}

void PasswordGenerator::show_user_inputs(){
	cout << "Password Length: 	" << this->userInput.password_length << "\n";
	cout << "Digits: 		" << userInput.digits << "\n";
	cout << "Lower Case: 		" << userInput.lowercase << "\n";
	cout << "Upper Case: 		" << userInput.uppercase << "\n";
	cout << "Specials: 		" << userInput.specials << "\n";
}

std::string PasswordGenerator::gen_password(){
	return "Genearated Password!";
}

