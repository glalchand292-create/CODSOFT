#include<iostream>
#include<string>
using namespace std;

int main() {
    string tasks[10];
    int status[10]; // 0 ka matlab 'Pending', 1 ka matlab 'Completed'
    int taskCount = 0;
    int choice = 0;

    cout<<"TO-DO LIST"<<endl;
    while(choice != 5){ // Exit cond^n
        cout<<"1. Add Task"<<endl;
        cout<<"2. View Tasks"<<endl;
        cout<<"3. Mark Completed"<<endl;
        cout<<"4. Remove Task"<<endl;
        cout<<"5. Exit"<<endl;
        cout<<"Enter your choice : ";
        cin>>choice;

        if (choice == 1) { // add task
            if(taskCount == 10) cout<<"List is full!"<<endl;
            else{
                cout<<"Enter task name : ";
                cin>>ws; getline(cin, tasks[taskCount]);
                status[taskCount++] = 0;
                cout<<"Task added successfully!"<<endl;
            }
        }
        else if (choice == 2) { // View task
            if (taskCount == 0) cout<<"No tasks available."<<endl;
            for (int i=0;i<taskCount;i++) {
                cout<<(i + 1)<<". "<<tasks[i]<<" - "<<(status[i] == 0 ? "Pending" : "Completed")<<endl;
            }
        }
        else if (choice == 3) { // Mark completed
            int t;
             cin>>t;
            if (t > 0 && t <= taskCount) {
                status[t - 1] = 1; 
                cout<<"Task completed!"<<endl;
            } 
            else cout<<"Invalid number!"<<endl;
        }
        else if (choice == 4) { // remove task
            int t; 
            cin>>t;
            if (t > 0 && t <= taskCount) {
                for (int i = t - 1; i < taskCount - 1; i++) {
                    tasks[i] = tasks[i + 1]; 
                    status[i] = status[i + 1];
                }
                taskCount--; 
                cout<<"Task removed!"<<endl;
            } 
            else cout<<"Invalid number!"<<endl;
        }
        else if (choice == 5) {
            cout<<"Exiting... Bye!"<<endl;
        }
        else {
            cout<<"Invalid choice! Please select between 1 to 5."<<endl;
        }
    }

}