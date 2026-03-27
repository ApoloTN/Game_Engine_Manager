#include "AssetStore.h"

AssetStore::AssetStore() {
}

AssetStore::~AssetStore() {
	// Clean up all dynamically allocated assets
	for (int i = 0; i < assetArray.size(); ++i) {
		Asset* asset = assetArray.get(i);
		delete asset;
	}
}

bool AssetStore::addAsset(const string& name, const string& description, const string& icon) {
	if (assetArray.isFull()) {
		cout << "Error: AssetStore is full" << endl;
		return false;
	}
	Asset* newAsset = new Asset(name, description, icon);
	assetArray.add(newAsset);
	cout << "Asset " << name << " added" << endl;
	return true;
}

bool AssetStore::deleteAsset(int index) {
	Asset* removed = assetArray.remove(index);
	if (removed == nullptr) {
		cout << "Error: Asset not found at index " << index << endl;
		return false;
	}
	delete removed;
	return true;
}

const Asset* AssetStore::getAsset(int index) const {
	return assetArray.get(index);
}

void AssetStore::printAssets() const {
	cout << "Assets:" << endl;
	for (int i = 0; i < assetArray.size(); ++i) {
		Asset* asset = assetArray.get(i);
		cout << i << ":" << endl;
		asset->print();
	}
}

void AssetStore::printAssetDetails(int index) const {
	Asset* asset = assetArray.get(index);
	if (asset == nullptr) {
		cout << "Error: Asset not found at index " << index << endl;
		return;
	}
	asset->printWithIcon();
}
