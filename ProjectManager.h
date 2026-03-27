#ifndef PROJECTMANAGER_H
#define PROJECTMANAGER_H

#include <iostream>
#include <string>
#include "ProjectArray.h"
#include "Project.h"

using namespace std;

class ProjectManager {
		
	public:
		// Constructor
		ProjectManager();
		
		// Destructor
		~ProjectManager();
		
		// Member functions
		bool addProject(const string& name, const string& description, const string& type);
		bool deleteProject(int index);
		Project* getProject(int index);
		void cloneProject(int destIndex, int srcIndex);
		void printProjects() const;
		void printProjectDetails(int index) const;
	
	private:
		ProjectArray projectArray;
};

#endif
