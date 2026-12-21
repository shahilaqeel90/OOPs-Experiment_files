#include<iostream>
 #include<string>
  using namespace std;
   class studentInfo{
     private: 
     string name;     
     long long rollno;     
     float cgpa; 
     public: 
     void getData(){ 
        cout<<"Sample Input:"<<endl; 
        cin>>rollno; cin.ignore(); 
        getline(cin,name); cin>>cgpa; 
    } 
    void displaydata(){     
        cout<<endl;     
        cout<<"Sample Output:"<<endl;     
        cout<<"Roll No:"<<rollno<<endl;     
        cout<<"Name:"<<name<<endl;     
        cout<<"Marks:"<<cgpa<<endl; 
    }  
}; 
int main(){     
    studentInfo s;     
    s.getData();     
    s.displaydata();      
    return 0; } 