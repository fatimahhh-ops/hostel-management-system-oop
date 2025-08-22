#include<iostream>
#include<exception>
#include<iomanip>
using namespace std;

class person
{
public:
    int id;
    string name;
    string cnic;
    string phnum;
    string address;


    virtual void add()
    {
        cout<<"ENTER ID :"<<endl;
        cin>>id;
        cout<<"ENTER NAME :"<<endl;
        cin>>name;
        cout<<"ENTER CNIC :"<<endl;
        cin>>cnic;
         cout<<"ENTER ADDRESS :"<<endl;
        cin>>address;
        cout<<"ENTER PHONE NUMBER :"<<endl;
        cin>>phnum;
    }

    virtual void display()
    {
        cout << setw(10) << id
             << setw(20) << name
             << setw(15) << cnic
             << setw(20) << address
             << setw(15) << phnum;

    }
};
class roomnumber
{
public:
    int roomnum;
    char block;
    void in()
    {
        cout<<"ENTER ROOM NUMBER :"<<endl;
        cin>>roomnum;
        cout<<"ENTER BLOCK(a,b,c,d,e,f) :"<<endl;
        cin>>block;
    }
    void out()
    {
        cout << setw(5) << roomnum
             << setw(5) << block << endl;
    }
};

class student : public person
{
public:
    string department;
    string program;
    int semester;
    double fees;
    roomnumber room;
    void add()
    {
        person::add();
        cout<<"ENTER DEPARTMMENT :"<<endl;
        cin>>department;
        cout<<"ENTER PROGRAM :"<<endl;
        cin>>program;
        cout<<"ENTER SEMESTER :"<<endl;
        cin>>semester;
        cout<<"HOSTEL FEES :"<<endl;
        cin>>fees;
        room.in();
    }
    void display()
    {

          person::display();
        cout << setw(15) << department
             << setw(15) << program
             << setw(10) << semester
             << setw(10) << fees << "\t";
        room.out();
         cout<<"-----------------------------------------------------------------------------------------------------------------------------------------------------"<<endl;
    }

};
class worker :public person
{
public:
    string work;
    string salary;
    int workhr;
    void add()
    {
        person::add();
        cout<<"ENTER WORK : "<<endl;
        cin>>work;
        cout<<"ENTER SALARY :"<<endl;
        cin>>salary;
        cout<<"ENTER WORK HOUR :"<<endl;
        cin>>workhr;
    }
    void display()
    {

       person::display();
        cout << setw(20) << work
             << setw(15) << salary
             << setw(15) << workhr << endl;
        cout<<"----------------------------------------------------------------------------------------------------------------------------------"<<endl;
    }

};

class admin:public person
{
public:
    string salary;
    char blk;
    void add()
    {
        person::add();
        cout<<"ENTER SALARY :"<<endl;
        cin>>salary;
        cout<<"ENTER BLOCK :"<<endl;
        cin>>blk;
    }
    void display()
    {
      person::display();
        cout << setw(10) << salary
             << setw(10) << blk << endl;
        cout<<"-------------------------------------------------------------------------------------------------------------"<<endl;
    }

};


int main()
{
    try{
    person *str[2];
    int s=0;
    person *wtr[2];
    int w=0;
    person *atr[2];
    int a=0;
    int choice;
    int choice1;
    int choice2;
    int choice3;
    int choice1a;
    int choice1b;
    int choice1c;
    int choice1d;
    int choice2a;
    int choice2b;
    int choice2c;
    int e=0;
    while(e==0)
    {
    cout<<"\t\t\t ==============HOSTEL MANAGEMENT SYSTEM================"<<endl
        <<"\t\t\t (a) ENTER 1 TO MANAGE DATA "<<endl
        <<"\t\t\t (b) ENTER 2 TO SEARCH DATA "<<endl
        <<"\t\t\t (c) ENTER 3 TO SEE REPORTS "<<endl
        <<"\t\t\t (d) ENTER 4 TO EXIT "<<endl;
    cin>>choice;

    switch(choice)
    {
    case 1:
        {
            int e1=0;
    while(e1==0)
    {
    cout<<"\t\t\t===============MANAGIING DATA=========================="<<endl
        <<"\t\t\t (a) ENTER 1 TO ADD DATA "<<endl
        <<"\t\t\t (b) ENTER 2 TO UPDATE DATA "<<endl
        <<"\t\t\t (c) ENTER 3 TO DELETE DATA "<<endl
        <<"\t\t\t (d) ENTER 4 TO DISPLAY "<<endl
        <<"\t\t\t (e) ENTER 5 TO RETURN "<<endl;
    cin>>choice1;
    switch(choice1)
    {
    case 1:
        {
            int e1a=0;
            while(e1a==0){
    cout<<"\t\t\t ===============ADDING DATA ================="<<endl
        <<"\t\t\t (a) ENTER 1 FOR STUDENT "<<endl
        <<"\t\t\t (b) ENTER 2 FOR WORKER "<<endl
        <<"\t\t\t (c) ENTER 3 FOR ADMIN "<<endl
        <<"\t\t\t (d) ENTER 4 TO RETURN "<<endl;
    cin>>choice1a;
    switch(choice1a)
    {
    case 1:
        {
            if(s==2)
            {
                throw"full capacity";
            }
            else{
            cout<<"adding data for student "<<endl;
            str[s]=new student;
            str[s]->add();
            s++;
            break;
            }
        }
    case 2:
        {
            if(s==2)
            {
                throw"full";
            }
            else{
            cout<<"adding data for worker "<<endl;
            wtr[w]=new worker;
            wtr[w]->add();
            w++;
            break;
            }
        }
    case 3:
        {
            if(s==2)
            {
                throw"full";
            }
            else{
            cout<<"adding data for admin"<<endl;
            atr[a]=new admin;
            atr[a]->add();
            a++;
            break;
            }
        }
    case 4:
        {
            e1a=1;
            break;
        }

    }
            }
            break;
        }
    case 2:
        {
            int e1b=0;
            while(e1b==0){
    cout<<"\t\t\t ===============UPDATING DATA ================="<<endl
        <<"\t\t\t (a) ENTER 1 FOR STUDENT "<<endl
        <<"\t\t\t (b) ENTER 2 FOR WORKER "<<endl
        <<"\t\t\t (c) ENTER 3 FOR ADMIN "<<endl
        <<"\t\t\t (d) ENTER 4 TO RETURN "<<endl;
    cin>>choice1b;
     switch(choice1b)
    {
    case 1:
        {
            if(s==0)
            {
                cout<<"No student entered yet "<<endl;
            }
            else{
            int usid;
            cout<<"updating data for student "<<endl;
            cout<<"Enter id of student to update :"<<endl;
            cin>>usid;
            for(int i=0;i<s;i++)
            {
                if(usid==str[i]->id)
                {
                    str[i]->add();
                    usid=-1;
                }
            }
                if(usid!=-1)
                {
                    cout<<"Id not found"<<endl;
                }

            }
            break;
        }
    case 2:
        {
            if(w==0)
            {
                cout<<"No worker entered yet "<<endl;

            }
            else{
            int uwid;
            cout<<"updating data for worker "<<endl;
            cout<<"Enter id of worker to update "<<endl;
            cin>>uwid;
            for(int i=0;i<w;i++)
            {
                if(uwid==wtr[i]->id)
                {
                    wtr[i]->add();
                    uwid=-1;
                }
            }

               if(uwid!=-1){
                        cout<<"id not found"<<endl;

            }
            }
            break;
        }
    case 3:
        {
            if(a==0)
            {
                cout<<"No admin added yet "<<endl;
            }
            else{
            int uaid;
            cout<<"updating data for admin"<<endl;
            cout<<"Enter id of admin to update :"<<endl;
            cin>>uaid;
            for(int i=0;i<a;i++)
            {
                if(uaid==atr[i]->id)
                {
                    atr[i]->add();
                    uaid=-1;
                }
            }
            if(uaid!=-1)
            {
                cout<<"id not found"<<endl;
            }
            }
            break;
        }
    case 4:
        {
            e1b=1;
            break;
        }

    }

            }

            break;
        }
    case 3:
        {
            int e1c=0;
        while(e1c==0){
    cout<<"\t\t\t ===============DELETING DATA ================="<<endl
        <<"\t\t\t (a) ENTER 1 FOR STUDENT "<<endl
        <<"\t\t\t (b) ENTER 2 FOR WORKER "<<endl
        <<"\t\t\t (c) ENTER 3 FOR ADMIN "<<endl
        <<"\t\t\t (d) ENTER 4 TO RETURN "<<endl;
    cin>>choice1c;
     switch(choice1c)
    {
    case 1:
        {
            if(s==0)
            {
                cout<<"No student added yet"<<endl;
            }
            else{
            int dsid;
            int d1=0;
            cout<<"deleting data for student "<<endl;
            cout<<"Enter student id to delete "<<endl;
            cin>>dsid;
            for(int i=0;i<s;i++)
            {
                if(dsid==str[i]->id)
                {
                    for(int j=i;j<s-1;j++)
                    {
                        str[i]=str[j+1];
                    }
                    d1=1;
                    s--;
                }
            }
            if(d1==1)
            {
                cout<<"Request done"<<endl;
            }
            else
            {
                cout<<"id not found"<<endl;
            }

            }
            break;
        }
    case 2:
        {
            if(w==0)
            {
                cout<<"No worker added yet "<<endl;
            }
            else
            {
                int dwid;
                int d2=0;
            cout<<"deleting data for worker "<<endl;
            cout<<"Enter id of worker to be deleted"<<endl;
            cin>>dwid;
            for(int i=0;i<w;i++)
            {
                if(dwid==wtr[i]->id)
                {
                    for(int j=i;j<w-1;j++)
                    {
                        wtr[j]=wtr[j+1];
                    }
                    d2=1;
                    w--;
                }
            }
            if(d2==1)
            {
                cout<<"Request done "<<endl;
            }
            else
            {
                cout<<"id not found "<<endl;
            }
            }
            break;
        }
    case 3:
        {
           if(a==0)
            {
                cout<<"No admin added yet "<<endl;
            }
            else
            {
                int daid;
                int d3=0;
            cout<<"deleting data for admin "<<endl;
            cout<<"Enter id of admin to be deleted"<<endl;
            cin>>daid;
            for(int i=0;i<a;i++)
            {
                if(daid==atr[i]->id)
                {
                    for(int j=i;j<a-1;j++)
                    {
                        atr[j]=atr[j+1];
                    }
                    d3=1;
                    a--;
                }
            }
            if(d3==1)
            {
                cout<<"Request done "<<endl;
            }
            else
            {
                cout<<"id not found "<<endl;
            }
            }
            break;
        }
    case 4:
        {
            e1c=1;
            break;
        }

    }

            }
            break;
        }
    case 4:
        {
            int e1d=0;
            while(e1d==0){
    cout<<"\t\t\t ===============DISPLAYING DATA ================="<<endl
        <<"\t\t\t (a) ENTER 1 FOR STUDENT "<<endl
        <<"\t\t\t (b) ENTER 2 FOR WORKER "<<endl
        <<"\t\t\t (c) ENTER 3 FOR ADMIN "<<endl
        <<"\t\t\t (d) ENTER 4 TO RETURN "<<endl;
    cin>>choice1d;
     switch(choice1d)
    {
    case 1:
        {
            if(s==0)
            {
                cout<<"No student entered yet"<<endl;
            }
            else{
            cout<<"displaying data for student "<<endl;
            cout << setw(10) << "ID"
                 << setw(20) << "NAME"
                 << setw(15) << "CNIC"
                 << setw(20) << "ADDRESS"
                 << setw(15) << "PHONENUMBER"
                 << setw(15) << "DEPARTMENT"
                 << setw(15) << "PROGRAM"
                 << setw(10) << "SEMESTER"
                 << setw(10) << "FEES"
                 << setw(10) << "ROOM"
                 << setw(10) << "BLOCK" << endl;
            cout<<"------------------------------------------------------------------------------------------------------------------------------------------------------"<<endl;
            for(int i=0;i<s;i++)
            {
                str[i]->display();
            }
            }
            break;
        }
    case 2:
        {
            if(w==0)
            {
                cout<<"No worker added yet "<<endl;
            }
            else{
            cout<<"displaying data for worker "<<endl;
             cout << setw(10) << "ID"
                 << setw(20) << "NAME"
                 << setw(15) << "CNIC"
                 << setw(20) << "ADDRESS"
                 << setw(15) << "PHONENUMBER"
                 << setw(20) << "WORK"
                 << setw(15) << "SALARY"
                 << setw(15) << "WORKHOUR" << endl;
            cout<<"----------------------------------------------------------------------------------------------------------------------------------"<<endl;
            for(int i=0;i<w;i++)
            {
                wtr[i]->display();
            }
            }
            break;
        }
    case 3:
        {
            if(a==0)
            {
                cout<<"No admin added yet "<<endl;
            }
            else{
            cout<<"displaying data for admin"<<endl;
            cout << setw(10) << "ID"
                 << setw(20) << "NAME"
                 << setw(15) << "CNIC"
                 << setw(20) << "ADDRESS"
                 << setw(15) << "PHONENUMBER"
                 << setw(13) << "SALARY"
                 << setw(9) << "BLOCK" << endl;
            cout<<"-----------------------------------------------------------------------------------------------------------"<<endl;
            for(int i=0;i<a;i++)
            {
                atr[i]->display();
            }
            }
            break;
        }
    case 4:
        {
            e1d=1;
            break;
        }

    }

            }
            break;
        }
    case 5:
        {
            e1=1;
            break;
        }

    }
    }
break;
        }
    case 2:
        {
            int e2=0;
        while(e2==0){
    cout<<"\t\t\t================SEARCHING DATA================="<<endl
         <<"\t\t\t (a) ENTER 1 TO SEARCH DATA BY ID "<<endl
         <<"\t\t\t (b) ENTER 2 TO SEARCH DATA BY NAME"<<endl
         <<"\t\t\t (c) ENTER 3 TO SEARCH DATA BY CNIC"<<endl
         <<"\t\t\t (d) ENTER 4 TO RETURN "<<endl;
    cin>>choice2;
    switch(choice2)
    {
    case 1:
        {
            int e2a=0;
            while(e2a==0){
    cout<<"\t\t\t =================BY ID ====================="<<endl
        <<"\t\t\t (a) ENTER 1 FOR STUDENT "<<endl
        <<"\t\t\t (b) ENTER 2 FOR WORKER "<<endl
        <<"\t\t\t (c) ENTER 3 FOR ADMIN"<<endl
        <<"\t\t\t (d) ENTER 4 to RETURN "<<endl;
    cin>>choice2a;
    switch(choice2a)
    {
    case 1:
        {
            if(s==0)
            {
                cout<<"No student entered yet "<<endl;

            }
            else
            {
            int ssid;
            cout<<"searching student by id"<<endl;
            cout<<"Enter id of student to search "<<endl;
            cin>>ssid;
            for(int i=0;i<s;i++)
            {
                if(ssid==str[i]->id)
                {
                    cout << setw(10) << "ID"
                 << setw(20) << "NAME"
                 << setw(15) << "CNIC"
                 << setw(20) << "ADDRESS"
                 << setw(15) << "PHONENUMBER"
                 << setw(15) << "DEPARTMENT"
                 << setw(15) << "PROGRAM"
                 << setw(10) << "SEMESTER"
                 << setw(10) << "FEES"
                 << setw(10) << "ROOM"
                 << setw(10) << "BLOCK" << endl;
            cout<<"------------------------------------------------------------------------------------------------------------------------------------------------------"<<endl;
                    str[i]->display();
                    ssid=-1;
                }
            }
            if(ssid!=-1)
            {
                cout<<"id not found"<<endl;
            }
            }
            break;
        }
    case 2:
        {
            if(w==0)
            {
                cout<<" No worker entered yet"<<endl;
            }
            else{
            int swid;
            cout<<"searching worker by id"<<endl;
            cout<<"Enter id of worker to search"<<endl;
            cin>>swid;
            for(int i=0;i<w;i++)
            {
                if(swid==wtr[i]->id)
                {
            cout << setw(10) << "ID"
                 << setw(20) << "NAME"
                 << setw(15) << "CNIC"
                 << setw(20) << "ADDRESS"
                 << setw(15) << "PHONENUMBER"
                 << setw(20) << "WORK"
                 << setw(15) << "SALARY"
                 << setw(15) << "WORKHOUR" << endl;
            cout<<"----------------------------------------------------------------------------------------------------------------------------------"<<endl;
                    wtr[i]->display();
                    swid=-1;
                }
            }
                if(swid!=-1)
                {
                    cout<<"id not found"<<endl;
                }

            }
            break;
        }
    case 3:
        {
            if(a==0)
            {
                cout<<"No admin entered yet"<<endl;
            }
            else{
            int said;
            cout<<"searching admin by id"<<endl;
            cout<<"Enter id of admin to search "<<endl;
            cin>>said;
            for(int i=0;i<a;i++)
            {
                if(said==atr[i]->id)
                {
            cout << setw(10) << "ID"
                 << setw(20) << "NAME"
                 << setw(15) << "CNIC"
                 << setw(20) << "ADDRESS"
                 << setw(15) << "PHONENUMBER"
                 << setw(13) << "SALARY"
                 << setw(9) << "BLOCK" << endl;
            cout<<"-----------------------------------------------------------------------------------------------------------"<<endl;
                    atr[i]->display();
                    said=-1;
                }
            }
                if(said!=-1)
                {
                    cout<<"id not found "<<endl;
                }

            }
            break;
        }
    case 4:
        {
            e2a=1;
            break;
        }

    }
            }
            break;
        }
    case 2:
        {
             int e2b=0;
            while(e2b==0){
    cout<<"\t\t\t =================BY NAME ====================="<<endl
        <<"\t\t\t (a) ENTER 1 FOR STUDENT "<<endl
        <<"\t\t\t (b) ENTER 2 FOR WORKER "<<endl
        <<"\t\t\t (c) ENTER 3 FOR ADMIN"<<endl
        <<"\t\t\t (d) ENTER 4 to RETURN "<<endl;
    cin>>choice2b;
    switch(choice2b)
    {
    case 1:
        {
            if(s==0)
            {
                cout<<"No student entered yet "<<endl;
            }
            else{
            string sname;
            int chk=0;
            cout<<"searching student by name"<<endl;
            cout<<"Enter name to be searched "<<endl;
            cin>>sname;
            for(int i=0;i<s;i++)
            {
                if(sname==str[i]->name)
                {
                        cout << setw(10) << "ID"
                 << setw(20) << "NAME"
                 << setw(15) << "CNIC"
                 << setw(20) << "ADDRESS"
                 << setw(15) << "PHONENUMBER"
                 << setw(15) << "DEPARTMENT"
                 << setw(15) << "PROGRAM"
                 << setw(10) << "SEMESTER"
                 << setw(10) << "FEES"
                 << setw(10) << "ROOM"
                 << setw(10) << "BLOCK" << endl;
            cout<<"------------------------------------------------------------------------------------------------------------------------------------------------------"<<endl;
                    str[i]->display();
                    chk=1;
                }
            }
            if(chk==0)
            {
                cout<<"name not found"<<endl;
            }
            }
            break;
        }
    case 2:
        {
            if(w==0)
            {
                cout<<"No worker added yet "<<endl;
            }
            else
            {
            string wname;
            int chk2=0;
            cout<<"searching worker by name"<<endl;
            cout<<"Enter name of worker to be searched "<<endl;
            cin>>wname;
            for(int i=0;i<w;i++)
            {
                if(wname==wtr[i]->name)
                {
                    cout << setw(10) << "ID"
                 << setw(20) << "NAME"
                 << setw(15) << "CNIC"
                 << setw(20) << "ADDRESS"
                 << setw(15) << "PHONENUMBER"
                 << setw(20) << "WORK"
                 << setw(15) << "SALARY"
                 << setw(15) << "WORKHOUR" << endl;
            cout<<"----------------------------------------------------------------------------------------------------------------------------------"<<endl;
                    wtr[i]->display();
                    chk2=1;
                }
            }
            if(chk2==0)
            {
                cout<<"id not found"<<endl;
            }
            }
            break;
        }
    case 3:
        {
            if(a==0)
            {
                cout<<"No admin added yet "<<endl;
            }
            else{
            string aname;
            int chk3=0;
            cout<<"searching admin by name"<<endl;
            cout<<"Enter name of admin to be searched "<<endl;
            cin>>aname;
            for (int i=0;i<a;i++)
            {
                if(aname==atr[i]->name)
                {
                    cout << setw(10) << "ID"
                 << setw(20) << "NAME"
                 << setw(15) << "CNIC"
                 << setw(20) << "ADDRESS"
                 << setw(15) << "PHONENUMBER"
                 << setw(13) << "SALARY"
                 << setw(9) << "BLOCK" << endl;
            cout<<"-----------------------------------------------------------------------------------------------------------"<<endl;
                    atr[i]->display();
                    chk3=1;
                }
            }
            if(chk3==0)
            {
              cout<<"Name not found"<<endl;
            }
            }
            break;
        }
    case 4:
        {
            e2b=1;
            break;
        }

    }

            }
            break;
        }

    case 3:
        {
            int e2c=0;
            while(e2c==0)
            {
                cout<<"\t\t\t======================SEARCHING BY CNIC======================"<<endl
                    <<"\t\t\t (a) Enter 1 FOR STUDENT "<<endl
                    <<"\t\t\t (b) Enter 2 FOR WORKER "<<endl
                    <<"\t\t\t (c) ENTER 3 FOR ADMIN "<<endl;
                cin>>choice2c;
                switch(choice2c)
                {
                case 1:
                    {
                        if(s==0)
                        {
                            cout<<"No student added yet "<<endl;
                        }
                        else{
                        string scnic;
                        int check1=0;
                        cout<<"searching student by cnic "<<endl;
                        cout<<"Enter cnic to be searched "<<endl;
                        cin>>scnic;
                        for(int i=0;i<s;i++)
                        {
                            if(scnic==str[i]->cnic)
                            {
                                    cout << setw(10) << "ID"
                 << setw(20) << "NAME"
                 << setw(15) << "CNIC"
                 << setw(20) << "ADDRESS"
                 << setw(15) << "PHONENUMBER"
                 << setw(15) << "DEPARTMENT"
                 << setw(15) << "PROGRAM"
                 << setw(10) << "SEMESTER"
                 << setw(10) << "FEES"
                 << setw(10) << "ROOM"
                 << setw(10) << "BLOCK" << endl;
            cout<<"------------------------------------------------------------------------------------------------------------------------------------------------------"<<endl;
                                str[i]->display();
                                check1==1;
                            }
                        }
                        if(check1==0)
                        {
                            cout<<"cnic not found"<<endl;
                        }
                        }
                        break;
                    }
                case 2:
                    {
                         if(w==0)
                        {
                            cout<<"No worker added yet "<<endl;
                        }
                        else{
                        string wcnic;
                        int check2=0;
                        cout<<"searching worker by cnic "<<endl;
                        cout<<"Enter cnic to be searched "<<endl;
                        cin>>wcnic;
                        for(int i=0;i<w;i++)
                        {
                            if(wcnic==wtr[i]->cnic)
                            {
            cout << setw(10) << "ID"
                 << setw(20) << "NAME"
                 << setw(15) << "CNIC"
                 << setw(20) << "ADDRESS"
                 << setw(15) << "PHONENUMBER"
                 << setw(20) << "WORK"
                 << setw(15) << "SALARY"
                 << setw(15) << "WORKHOUR" << endl;
            cout<<"----------------------------------------------------------------------------------------------------------------------------------"<<endl;
                                wtr[i]->display();
                                check2==1;
                            }
                        }
                        if(check2==0)
                        {
                            cout<<"cnic not found"<<endl;
                        }
                        }
                        break;
                    }
                case 3:
                    {
                         if(a==0)
                        {
                            cout<<"No admin added yet "<<endl;
                        }
                        else{
                        string acnic;
                        int check3=0;
                        cout<<"searching admin by cnic "<<endl;
                        cout<<"Enter cnic to be searched "<<endl;
                        cin>>acnic;
                        for(int i=0;i<a;i++)
                        {
                            if(acnic==atr[i]->cnic)
                            {
            cout << setw(10) << "ID"
                 << setw(20) << "NAME"
                 << setw(15) << "CNIC"
                 << setw(20) << "ADDRESS"
                 << setw(15) << "PHONENUMBER"
                 << setw(13) << "SALARY"
                 << setw(9) << "BLOCK" << endl;
            cout<<"-----------------------------------------------------------------------------------------------------------"<<endl;
                                atr[i]->display();
                                check3==1;
                            }
                        }
                        if(check3==0)
                        {
                            cout<<"cnic not found"<<endl;
                        }
                        }
                        break;
                    }
                case 4:
                    {
                        e2c=1;
                        break;
                    }
                }
            }
            break;
        }
    case 4:
        {
            e2=1;
            break;
        }
    }
    }
    break;
        }
    case 3:
        {
             int e3=0;
            while(e3==0){
    cout<<"\t\t\t===================REPORTS ====================="<<endl
        <<"\t\t\t (a) ENTER 1 FOR STUDENT "<<endl
        <<"\t\t\t (b) ENTER 2 FOR WORKER "<<endl
        <<"\t\t\t (c) ENTER 3 FOR ADMIN" <<endl
        <<"\t\t\t (d) ENTER 4 TO RETURN "<<endl;
    cin>>choice3;
    switch(choice3)
    {
    case 1:
        {
            cout<<"TOTAL STUDENT :"<<s<<endl;
            break;
        }
    case 2:
        {
            cout<<"TOTAL WORKER :"<<w<<endl;
            break;

        }
    case 3:
        {
            cout<<"TOTAL ADMIN :"<<a<<endl;
            break;
        }
    case 4:
        {
            e3=1;
            break;
        }

    }
            }
    break;
        }

    case 4:
        {
         e=1;
    break;
        }
    }
    }
    }
catch(const char*d)
{
    cout<<d;
}
}
