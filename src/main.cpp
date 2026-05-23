#include<iostream>
#include "task.h"
#include "taskmanager.h"
using namespace std;

int main(){
	TaskManager taskManager;
	
	char choice;
	while(choice!='0'){
		cout<<"\n1. Add New Task";
		cout<<"\n2. Update Existing Task";
		cout<<"\n3. Delete Task";
		cout<<"\n4. Display Tasks";
		cout<<"\n0. Exit";
		cout<<"\nEnter the choice: ";
		cin>>choice;

		switch(choice){
			case '1': taskManager.addTask(); break;
			case '2': taskManager.updateTask(); break;
			case '3': taskManager.deleteTask(); break;
			case '4': taskManager.displayAllTasks(); break;
			case '0': break;
			default: cout<<"\nInvalid Choice";
		}
	}
	return 0;
}
