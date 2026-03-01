#include "ParsingLogic.h"
#include <stdexcept>

bool IsStrEmpty(std::string& Input) {

	const char* Whitespace = " \t\n\r\f\v";

	if (Input.find_first_not_of(Whitespace) == std::string::npos) {
		Input.clear();
		return true;
	}
	return false;
}

std::string TrimString(std::string& Input) {

	const char* Whitespace = " \t\n\r\f\v";

	// trim left:
	Input.erase(0, Input.find_first_not_of(Whitespace));
	// trim right:
	Input.erase(Input.find_last_not_of(Whitespace) + 1);

	return Input;
}

std::string RmvNonNbr(std::string& Input) {

	// This function does the following steps:
	// 1. remove_if + Input.begin(), Input.end(): Iterates over the Input string and moves every char in front that STAYS
	// 2. [](unsigned char c) { return !isdigit(c): Mark a char for removal, if not an integer
	// 3. Input.erase: Delete marked chars

	Input.erase(
		remove_if
		(
			Input.begin(), Input.end(),
			[](unsigned char c) { return !isdigit(c); }
		),
		Input.end()
	);
	return Input;
}

// This Wrapper checks if the string will be accepted by stoi()
bool StoiWrapper(std::string& Input, int& Output)
{
	try
	{
		Output = stoi(Input);
		return true;
	}
	catch (const std::invalid_argument&) {
		return false;
	}
	catch (const std::out_of_range&) {
		return false;
	}

}
