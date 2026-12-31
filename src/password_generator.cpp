#include "../include/password_generator.hpp"
#include <iostream>
#include <random>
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
	

	std::string charset = "";

	if(userInput.lowercase){charset.append(lower);}
	if(userInput.uppercase){charset.append(upper);}
	if(userInput.digits){charset.append(digits);}
	if(userInput.specials){charset.append(specials);}

	if(charset.empty()){
		return "";
	}

	std::random_device rd;
	std::mt19937 gen(rd());
	std::uniform_int_distribution<int> dist(0,charset.length()-1);
	std::string password = "";
	for(int i = 0; i < userInput.password_length; i++){
		int index = dist(gen);
		password.append(1,charset[index]);
	}
	
	return password;
}

