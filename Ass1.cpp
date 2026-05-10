#include<iostream>
#include<string>
using namespace std;

class Student{
    public:
        string name;
        int roll_no;
        float sgpa;

    void accept() { 
        cout << "Enter Roll No: "; 
        cin >> roll_no; 
        cout << "Enter Name: "; 
        cin >> name; 
        cout << "Enter SGPA: "; 
        cin >> sgpa; 
    } 
    void display() { 
        cout << "Roll No: " << roll_no 
        << "\tName: " << name 
        << "\tSGPA: " << sgpa << endl; 
    } 
};

//bubble sort by rollno
void bubbleSort(Student s[],int n){
    for(int i=0;i<n;i++){
        bool isSwap=false;
        for(int j=0;j<n-i-1;j++){
            if(s[j+1].roll_no<s[j].roll_no){
                swap(s[j+1],s[j]);
                isSwap=true;
            }
        }
        if(!isSwap){
            return;
        }
    }
};6

//insertion sort by name
void insertionSort(Student s[],int n){
    for(int i=1;n-1;i++){
        int j=i-1;
        Student temp = s[i];
        while(j>=0 && s[j].name>temp.name){
            s[j+1]=s[j];
            j--;
        }
        s[j+1]=temp;
    }
};

//binary search by roll no
int binarySearch(Student s[],int n,int key){
    int low=0;
    int high=n;
    
    while(low<=high){
    int mid=(low+high)/2;
    if(s[mid].roll_no==key){
        cout<<"Key found at"<<mid<<"idx"<<endl;
        return 1;
    }
    else if(s[mid].roll_no>key){
        high=mid-1;
    }
    else{
        low=mid+1;
    }
}
    cout<<"Key not found"<<endl;
    return -1;
 
};

void linearsearch(Student s[],int n,float key) { 
    bool found = false; 
    for(int i = 0; i < n; i++) { 
      if(s[i].sgpa == key){ 
      s[i].display(); 
      found = true; 
    } 
    }

    if(!found){
    cout << "SGPA not found." << endl; 
    }
} 

void displayall(Student s[], int n) { 
    for(int i = 0; i < n; i++) 
    s[i].display(); 
} 


int main(){

    int n, ch;
    cout<<"Enter number of students: ";
    cin>>n;

    Student s[50];



    // Input student details

    for(int i=0; i<n; i++)
    {
        s[i].accept();
    }



    while(true)
    {
        cout<<"\n1.Bubble Sort by Roll No";
        cout<<"\n2.Insertion Sort by Name";
        cout<<"\n3.Search by SGPA";
        cout<<"\n4.Search by Roll No";
        cout<<"\n5.Exit";

        cout<<"\nEnter choice: ";
        cin>>ch;


        if(ch == 1)
        {
            bubbleSort(s,n);

            displayall(s,n);
        }


        else if(ch == 2)
        {
            insertionSort(s,n);

            displayall(s,n);
        }

        else if(ch == 3)
        {
            float key;

            cout<<"Enter SGPA: ";
            cin>>key;

            linearsearch(s,n,key);
        }



        else if(ch == 4)
        {
            int roll;

            cout<<"Enter Roll No: ";
            cin>>roll;

            bubbleSort(s,n);

            int idx = binarySearch(s,n,roll);

            if(idx != -1)
            {  
                s[idx].display();
            }

            else{
            cout<<"Student Not Found";
            }
        }
        else if(ch == 5) {
            break; 
        }
        else{
            cout<<"Invalid Choice";
        }
    }
    return 0;
}

