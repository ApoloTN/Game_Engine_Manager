#ifndef ASSETSTORE_H
#define ASSETSTORE_H

#include <iostream>
#include <string>
#include "AssetArray.h"
#include "Asset.h"

using namespace std;

class AssetStore {
		
	public:
		// Constructor
		AssetStore();
		
		// Destructor
		~AssetStore();
		
		// Member functions
		bool addAsset(const string& name, const string& description, const string& icon);
		bool deleteAsset(int index);
		const Asset* getAsset(int index) const;
		void printAssets() const;
		void printAssetDetails(int index) const;
	
	private:
		AssetArray assetArray;
};

#endif
