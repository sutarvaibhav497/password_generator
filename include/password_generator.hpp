#ifndef PASSWORD_GENERATOR_H
#define PASSWORD_GENERATOR_H

#include "./user_input.hpp"
#include <string>

class PasswordGenerator{
	private:
		const std::string lower = "abcdefghijklmnopqrstuvwxyz";
		const std::string upper = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
		const std::string digits = "0123456789";
		const std::string specials = "!@#$%^&*()_-+={}[]<>,.?/";
		UserInput userInput;

	public:
		PasswordGenerator() = default;
		~PasswordGenerator() = default;
		void set_user_inputs(const UserInput input);
		void show_user_inputs();
		std::string gen_password();
};

#endif
