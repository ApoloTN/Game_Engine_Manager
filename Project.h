#ifndef PROJECT_H
#define PROJECT_H

#include <iostream>
#include <string>
#include "AssetArray.h"
#include "Asset.h"

using namespace std;

class Project {
		
	public:
		// Constructor
		Project(const string& name, const string& description, const string& type);
		
		// Destructor
		~Project();
		
		// Getter
		string getName() const;
		
		// Member functions
		bool addAsset(const Asset& asset);
		bool deleteAsset(const string& name);
		void cloneAssetsFrom(const Project& other);
		int numAssets() const;
		void print() const;
		void printAssets() const;
	
	private:
		string name;
		string description;
		string type;
		AssetArray assetArray;
};

#endif
