#include<iostream>
#include<vector>
#include<memory>
#include<string>
#include<limits>
using namespace std;

class task;
class TaskManager {
private:
	vector<shared_ptr<task>> myTasks;
public:
	void addTask(){
		string taskName;	
		cout<<"\nEnter task name: ";
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		getline(cin, taskName);
		myTasks.push_back(make_shared<task>(taskName));
		cout<<"\nTask Added\n";
	}
	
	void displayAllTasks() {
		for(auto ref = myTasks.begin(); ref!=myTasks.end(); ref++){
			cout<<endl<<"Task Id: "<<(*ref)->getTaskId() <<" | Name: "<< (*ref)->getName() <<" | Status: ";
		if((*ref)->getStatus() == false)
			cout<<"Not Completed";
		else
			cout<<"Completed";
		}
		cout<<"\n\n";
	}

	void deleteTask(){
		unsigned int id;
		cout<<"\nEnter task id: :";
		cin>>id;
		for(auto ref=myTasks.begin(); ref!=myTasks.end(); ref++){
			if((*ref)->getTaskId() == id){
				cout<<"\nTask id found";
				myTasks.erase(ref);
				cout<<"\nTask Deleted\n";
				break;
			}
		}	
	}

	void updateTask(){
		unsigned int id;
		cout<<"\nEnter task id: ";
		cin>>id;
		for(auto ref=myTasks.begin(); ref!=myTasks.end(); ref++){
			if((*ref)->getTaskId() == id){
				cout<<"\nTask id found";
				int choice;
				cout<<"\nEnter 1 to change the name, 2 to change the status to complete or incomplete: ";
				cin>>choice;
				if(choice == 1){
					string updatedName;
					cout<<"\nEnter new name: ";
					cin.ignore(numeric_limits<streamsize>::max(), '\n');
					getline(cin, updatedName);
					(*ref)->setName(updatedName);
				}
				else if (choice == 2)
					(*ref)->setStatus(!(*ref)->getStatus());
				else
					cout<<"\nInvalid Choice";
				cout<<"\nTask Updated\n";
			}
		}
	}
};
