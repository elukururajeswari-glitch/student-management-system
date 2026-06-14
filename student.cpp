#include <iostream>
using namespace std;
class student
{
    private:
    string name;
    int roll;
    int marks; 
    public:
    void Addstudent()
    {
        cin.ignore();
        cout<<"Name:";
        getline(cin, name);
        cout<<"Roll Number :";
        cin>>roll;
        cout<<"Marks:";
        cin>>marks;
        cout<<"successfully added student"<<endl;
    }
   void displaystudent()
   {
          cout<<"Name        :"<<name<<endl;
          cout<<"Roll Number :"<<roll<<endl;
          cout<<"Marks       :"<<marks<<endl;
 
   }
   void updatedetails()
   {
    int update;
    cout<<"1.change name\n2.change marks\n3.change both name and marks";
    cin>>update;
    switch(update)
    {
    case 1: 
    cin.ignore();
    cout<<"enter new name:";
    getline(cin, name);
    break;
    case 2:
    cout<<"enter new marks:";
    cin>>marks;
    break;
    case 3:
    cin.ignore();
    cout<<"enter new name:";
    getline(cin, name);
    cout<<"enter new marks:";
    cin>>marks;
    break;
    }
    cout<<"-----Updated details-----"<<endl;
    cout<<"name:"<<name<<endl;
    cout<<"Roll number:"<<roll<<endl; 
    cout<<"marks:"<<marks<<endl;
   }
   int getroll()
   {
     return roll;  
   }
};
int main()
{
    student s[100];
    int count = 0;
    int operation;
    while(true)
    {
    cout<<"1.Add\n2.display\n3.search\n4.update details\n5.delete\n6.exit\n";
    cin>>operation;
    switch(operation)
    {
        case 1:
        s[count].Addstudent();
        count++;
        break;
        case 2:
        cout<<"-----student details-----"<<endl;
        for(int i =0;i<count;i++)
        {
        s[i].displaystudent();
        }
        break;
        case 3:
{
        int key;
        cout<<"enter roll number:";
        cin>>key;
        int found = 0;
        for(int i=0;i<count;i++)
        {
            if(key == s[i].getroll())
            {
                s[i].displaystudent();
          found = 1; 
            break;
        }
    }
    if(found == 0)
    {
        cout<<"student not found";
    }
    break;
}
    case 4:
    {
        int key;
        int found = 0;
    cout<<"enter the roll number:";
    cin>>key;
    for(int i=0;i<count;i++)
        {
            if(key == s[i].getroll())
            {
                s[i].updatedetails();
          found = 1; 
            break;
        }
    }
    if(found == 0)
    {
        cout<<"student not found";
    }
}
    break;
    case 5:
    {
    int key;
    int found = 0;
    cout<<"enter the roll number: ";
    cin>>key;
    for(int i = 0;i<count;i++)
    {
        if(key == s[i].getroll())
        {
            found = 1;
            for(int j = i;j<count-1;j++)
            {
                s[j] = s[j+1];
            }
            count--;
                break;
        }
    }
    if(found==0)
    {
        cout<<"student not found";
    }
} 
 break;
        case 6:
        cout<<"exited"<<endl;
        return 0;
    }
}
}