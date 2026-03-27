#include "ProjectManager.h"

ProjectManager::ProjectManager() {
}

ProjectManager::~ProjectManager() {
	// Clean up all dynamically allocated projects
	for (int i = 0; i < projectArray.size(); ++i) {
		Project* project = projectArray.get(i);
		delete project;
	}
}

bool ProjectManager::addProject(const string& name, const string& description, const string& type) {
	if (projectArray.isFull()) {
		cout << "Error: ProjectManager is full" << endl;
		return false;
	}
	Project* newProject = new Project(name, description, type);
	projectArray.add(newProject);
	cout << "Project " << name << " added" << endl;
	return true;
}

bool ProjectManager::deleteProject(int index) {
	Project* removed = projectArray.remove(index);
	if (removed == nullptr) {
		cout << "Error: Project not found at index " << index << endl;
		return false;
	}
	delete removed;
	return true;
}

Project* ProjectManager::getProject(int index) {
	return projectArray.get(index);
}

void ProjectManager::cloneProject(int destIndex, int srcIndex) {
	Project* dest = projectArray.get(destIndex);
	Project* src = projectArray.get(srcIndex);
	
	if (dest == nullptr) {
		cout << "Error: Destination project not found at index " << destIndex << endl;
		return;
	}
	if (src == nullptr) {
		cout << "Error: Source project not found at index " << srcIndex << endl;
		return;
	}
	
	dest->cloneAssetsFrom(*src);
}

void ProjectManager::printProjects() const {
	cout << "Projects:" << endl;
	for (int i = 0; i < projectArray.size(); ++i) {
		Project* project = projectArray.get(i);
		cout << i << ":" << endl;
		project->print();
	}
}

void ProjectManager::printProjectDetails(int index) const {
	Project* project = projectArray.get(index);
	if (project == nullptr) {
		cout << "Error: Project not found at index " << index << endl;
		return;
	}
	project->printAssets();
}
