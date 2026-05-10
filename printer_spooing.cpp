#include<iostream>
using namespace std;

string queue[100];
int front=-1;
int rear=-1;
int size=0;
int n;

void addJob(){
    if(size==n){
        cout<<"The print Queue is full!"<<endl;
        return;
    }

    string Job;
    cout<<"Enter a printing job:"<<endl;
    cin>>Job;

    if(front==-1){
        front=0;
        rear=0;
    }
    else{
        rear=(rear+1)%n;
    }
    queue[rear]=Job;
    size++;

    cout<<"Print Job added Successfully!"<<endl;
}

void processJob(){
    if(size==0){
        cout<<"No Printing Job in the Queue"<<endl;
        return;
    }

    cout<<"Printing:"<<queue[front]<<endl;

    front=(front+1)%n;
    size--;

    if(size==0){
        front=-1;
        rear=-1;
    }

    cout<<"Print Success!"<<endl;
}

void display(){
    if(size==0){
        cout<<"No print jobs in the queue"<<endl;
        return;
    }

    int i=front;
    int count=1;

    for(int c=0;c<size;c++){

        cout<<count<<". "<<queue[i]<<endl;
        i=(i+1)%n;
        count++;
    }
}

int main(){
    cout<<"Enter the number of print Jobs:"<<endl;
    cin>>n;

    int choice;

    while(true){
    cout<<"1.Add New Print Job:\n"
            "2.Process the Print Job\n"
            "3.Display all Jobs\n"
            "4.Exit"<<endl;
    cout<<"Enter your choice: ";
    cin>>choice;
    cout<<endl;

    if(choice==1){
        addJob();
    }
    else if(choice==2){
        processJob();
    }
    else if(choice==3){
        display();
    }
    else if(choice==4){
        break;
    }
    else{
        cout<<"Invalid Choice"<<endl;
    }

}
    return 0;
}