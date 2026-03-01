#include "ParsingLogic.h"
#include <iostream>

using namespace std;

enum MenuChoice {
	ShowInventory = 1,
	CountItems = 2,
	Quit = 3
};

string Inventory[] = { "Wand", "Rose", "Crown", "Orb", "Gun", "Coin" };

// MenuChoice = 1
void DspItems()
{
	for (int i = 0; i < sizeof(Inventory) / sizeof(std::string); i++)
	{
		cout << Inventory[i] << endl;
	}
	return;
}

// MenuChoice = 2
void CntItemsInInv()
{
	cout << "There are " << sizeof(Inventory) / sizeof(string) << " elements in your inventory." << endl;
	return;
}

string GetUsrInput(string& Input) {

	// Use getline() only once to read the user input into the buffer,
	// then pass it to the helper functions.
	getline(cin, Input);
	if (IsStrEmpty(Input)) {
		Input = "0";
		return Input;
	}

	TrimString(Input);
	RmvNonNbr(Input);

	if (IsStrEmpty(Input)) {
		Input = "0";
		return Input;
	}

	return Input;

}

int main()
{
	string x;
	int y;

	while (true)
	{
		cout << "What do you want to do?\n[1]: Show inventory\n[2]: Count items in inventory\n[3]: Quit" << endl;

		GetUsrInput(x);
		if (!StoiWrapper(x, y))
		{
			cout << "Don't break the immersion."<<endl;
			continue;
		}
		y = stoi(x);

		switch (static_cast<MenuChoice>(y))
		{
			case 1:	DspItems();			break;
			case 2:	CntItemsInInv();	break;
			case 3:	exit(0);
			default:cout << "Let's don't, and say we did." << endl;
		}
	}
	return 0;
}