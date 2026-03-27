#include "Project.h"

Project::Project(const string& name, const string& description, const string& type)
	: name(name), description(description), type(type) {
}

Project::~Project() {
	// Clean up all dynamically allocated assets
	for (int i = 0; i < assetArray.size(); ++i) {
		Asset* asset = assetArray.get(i);
		delete asset;
	}
}

string Project::getName() const {
	return name;
}

bool Project::addAsset(const Asset& asset) {
	if (assetArray.isFull()) {
		return false;
	}
	// Make a copy of the asset
	Asset* newAsset = new Asset(asset);
	assetArray.add(newAsset);
	return true;
}

bool Project::deleteAsset(const string& name) {
	Asset* removed = assetArray.remove(name);
	if (removed == nullptr) {
		return false;
	}
	delete removed;
	return true;
}

void Project::cloneAssetsFrom(const Project& other) {
	// Delete all existing assets
	for (int i = 0; i < assetArray.size(); ++i) {
		Asset* asset = assetArray.get(i);
		delete asset;
	}
	
	// Clear the array by removing all entries
	while (assetArray.size() > 0) {
		assetArray.remove(0);
	}
	
	// Deep copy assets from other project
	for (int i = 0; i < other.assetArray.size(); ++i) {
		Asset* otherAsset = other.assetArray.get(i);
		Asset* newAsset = new Asset(*otherAsset);
		assetArray.add(newAsset);
	}
}

int Project::numAssets() const {
	return assetArray.size();
}

void Project::print() const {
	cout << "Name: " << name << endl;
	cout << "Project Type: " << description << endl;
	cout << "TYPE: " << type << endl;
	cout << "Assets: " << numAssets() << endl;
}

void Project::printAssets() const {
	print();
	cout << "Assets:" << endl;
	for (int i = 0; i < assetArray.size(); ++i) {
		Asset* asset = assetArray.get(i);
		asset->printWithIcon();
	}
}
