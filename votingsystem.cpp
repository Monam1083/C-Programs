#include<iostream>
#include<stdlib.h>
using namespace std;

struct Candidate{
	int votes=0;
	string name;
	int id;
	struct Candidate*next;
	struct Candidate*pre;
	
};
struct Candidate*head=NULL;
struct Candidate*temp=NULL;

void addcandidate(int id,string name){
   Candidate* newcandidate = new Candidate(); 
	newcandidate->id=id;
	newcandidate->name=name;
		newcandidate->next=NULL;
		newcandidate->pre=NULL;
		
		if(head==NULL){
				head=newcandidate;
				temp=head;
		}
		else{
			temp->next=	newcandidate;
				newcandidate->pre=temp;
					temp=newcandidate;
						newcandidate->next=NULL;
		}
}


Candidate*serachcandidate(int id){
struct Candidate*ptr=head;
	while(ptr!=NULL){
if(ptr->id==id){
	return ptr;
}
ptr=ptr->next;		
	}
	return NULL;
}

void displaying(){
	if(head==NULL){
		cout<<"no candidates"<<endl;
	}
	else{
		struct Candidate*ptr=head;
		
		while(ptr!=NULL){
	cout<<"CANDIDATE NAME"<<":"<<ptr->name<<" "<<"VOTING ID"<<":"<<ptr->id<<endl;
	ptr=ptr->next;
		}
	}
}

void voting(int id){
Candidate*candidate=serachcandidate(id);
if(candidate!=NULL){
	candidate->votes++;
	cout<<"YOU HAVE SUCCESSFULLY VOTED FOR "<<":"<<candidate->name<<endl;
}
else{
	cout<<"you are searching for a candidate not listed in"<<endl;
}
}

void displayingvotes(){
	Candidate*ptr=head;
	if(ptr==NULL){
		cout<<"vote first please"<<endl;
	}
	while(ptr!=NULL){
		cout<<"NAME"<<":"<<ptr->name<<""<<"VOTES FOR CANDIDATE"<<":"<<ptr->votes<<endl;
		ptr=ptr->next;
	}
}

int main() {
    int choice, id;
    string name;

    do {
        cout << "Menu:" << endl;
        cout << "1. Add Candidate" << endl;
        cout << "2. Display Candidates" << endl;
        cout << "3. Vote for Candidate" << endl;
        cout << "4. RESULTS" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter Candidate ID: ";
                cin >> id;
                cin.ignore();
                cout << "Enter Candidate Name: ";
                getline(cin, name); 
                addcandidate(id, name);
                break;
            case 2:
                displaying();
                break;
            case 3:
                cout << "Enter Candidate ID to vote for: ";
                cin >> id;
            voting(id);
                break;
                
                case 4:
                	cout<<"RESULTS ARE AS FOLLOWS"<<endl;
                	displayingvotes();
                	break;
                	
            case 5:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice!=5);
}
