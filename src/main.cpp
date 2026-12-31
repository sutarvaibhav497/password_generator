#include "../include/password_generator.hpp"
#include <iostream>
#include <vector>
using namespace std;

int main(){
	cout << "Password genrator initialized..\n";
	PasswordGenerator generator;
	UserInput inputs;
	int length;
	std::vector<std::string> userOpts{
		"Password Length","Uppercase characters","Lowercase characters","Digits","Special characters"
	};

	std::vector<std::string> userInputs;
	cout << "Please enter password length: ";
	cin >> length;
	inputs.password_length = length;

	for(int i = 0; i < 4; i++){
		std::string ui;
		cout << "Do you want "+userOpts[i+1]+" to include(y/n): ";
		cin >> ui;
		userInputs.push_back(ui);
	}

	inputs.lowercase = true ? userInputs.at(0) == "y" : false;
	inputs.uppercase = true ? userInputs.at(1) == "y" : false;
	inputs.digits = true ? userInputs.at(2) == "y" : false;
	inputs.specials = true ? userInputs.at(3) == "y" : false;

	generator.set_user_inputs(inputs);
	generator.show_user_inputs();

	return 0;
}
