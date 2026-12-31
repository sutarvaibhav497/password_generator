#include <cassert>
#include <cctype>
#include <iostream>
#include <string>
#include "password_generator.hpp"
#include "user_input.hpp"

void test_exact_length(){
	PasswordGenerator gen;
	UserInput in{};
	in.password_length = 16;
	in.lowercase = true;
	in.uppercase = true;
	in.digits = true;
	in.specials = true;

	gen.set_user_inputs(in);
	std::string pass = gen.gen_password();
	assert(pass.size()==16);
}

void test_digits_only(){
	PasswordGenerator gen;
	UserInput in{};
	in.password_length = 16;
	in.lowercase = false;
	in.uppercase = false;
	in.digits = true;
	in.specials = false;

	gen.set_user_inputs(in);
	std::string pass = gen.gen_password();
	assert(pass.size()==16);
	for(unsigned char c : pass){
		assert(std::isdigit(c));
	}

}

void test_upper_only(){
	PasswordGenerator gen;
	UserInput in{};
	in.password_length = 16;
	in.lowercase = false;
	in.uppercase = true;
	in.digits = false;
	in.specials = false;

	gen.set_user_inputs(in);
	std::string pass = gen.gen_password();
	assert(pass.size()==16);
	for(unsigned char c : pass){
		assert(std::isupper(c));
	}
}

void test_lower_only(){
	PasswordGenerator gen;
	UserInput in{};
	in.password_length = 16;
	in.lowercase = true;
	in.uppercase = false;
	in.digits = false;
	in.specials = false;

	gen.set_user_inputs(in);
	std::string pass = gen.gen_password();
	assert(pass.size()==16);
	for(unsigned char c : pass){
		assert(std::islower(c));
	}
}

void test_non_selected(){
	PasswordGenerator gen;
	UserInput in{};
	in.password_length = 16;
	in.lowercase = false;
	in.uppercase = false;
	in.digits = false;
	in.specials = false;

	gen.set_user_inputs(in);
	std::string pass = gen.gen_password();
	assert(pass.empty());
}



int main(){
	test_exact_length();
	test_digits_only();
	test_upper_only();
	test_lower_only();
	test_non_selected();
	std::cout << "All tests passed!\n";
	return 0;
}
