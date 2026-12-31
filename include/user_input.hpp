#ifndef USER_INPUT_H
#define USER_INPUT_H

struct UserInput{
	int password_length = 10;
	bool lowercase = true;
	bool uppercase = true;
	bool digits = true;
	bool specials = true;
};

#endif
