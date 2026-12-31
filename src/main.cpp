#include "../include/password_generator.hpp"
#include <iostream>
#include <vector>
using namespace std;

UserInput mapUserInputs(const std::vector<std::string> userInputs){
	UserInput inputs;
	inputs.uppercase = true ? userInputs.at(0) == "y" : false;
	inputs.lowercase = true ? userInputs.at(1) == "y" : false;
	inputs.digits = true ? userInputs.at(2) == "y" : false;
	inputs.specials = true ? userInputs.at(3) == "y" : false;
	return inputs;
}

int main(){
	PasswordGenerator generator;
	UserInput inputs;
	int length;
	std::vector<std::string> userOpts{
		"Password Length","Uppercase characters","Lowercase characters","Digits","Special characters"
	};

	std::vector<std::string> userInputs;
	cout << "Please enter password length: ";
	if(!(cin >> length) || length <= 0){
		cerr << "Invalid Length. Please try again.\n";
		return 1;
	}

	for(int i = 0; i < 4; i++){
		std::string ui;
		cout << "Do you want "+userOpts[i+1]+" to include(y/n): ";
		cin >> ui;
		if (!ui.empty()) {
        		ui[0] = static_cast<char>(std::tolower(static_cast<unsigned char>(ui[0])));
    		}
		userInputs.push_back(ui);
	}
	
	inputs = mapUserInputs(userInputs);
	inputs.password_length = length;
	generator.set_user_inputs(inputs);

	std::string pass = generator.gen_password();
	if (pass.empty()) {
        	cerr << "At least one character type must be selected.\n";
        	return 1;
    	}
	cout << pass << "\n";
	return 0;
}
