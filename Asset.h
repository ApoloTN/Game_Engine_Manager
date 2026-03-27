#ifndef ASSET_H
#define ASSET_H

#include <iostream>
#include <string>

using namespace std;

class Asset {
		
	public:
		// Constructor
		Asset(const string& name, const string& description, const string& icon);
		
		// Getter
		string getName() const;
		
		// Print functions
		void print() const;
		void printWithIcon() const;
	
	private:
		string name;
		string description;
		string icon;
};

#endif
