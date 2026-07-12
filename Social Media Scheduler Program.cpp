#include<iostream>
using namespace std;

class Post{
    string content;
    string time;

public:
    Post(){
        content="";
        time="None";
    }

    Post(string c,string t){
        content=c;
        time=t;
    }

    string getcontent(){
        return content;
    }

    string gettime(){
        return time;
    }

    void Showpost(){
        cout<<"Post Content: "<<content<<endl;
        cout<<"Post Time: "<<time<<endl;
    }
};

class User{
    string name;
    Post posts[20];
    int postnum;

public:

    User(){
        name="";
        postnum=0;
    }

    User(string n){
        name=n;
        postnum=0;
    }

    string getname(){
        return name;
    }

    void Addpost(Post p){
        if(postnum<20){
            posts[postnum++]=p;
        }
    }

    void Showposts(){
        cout<<"Posts of "<<name<<endl;

        if(postnum==0){
            cout<<"No posts"<<endl;
            return;
        }

        for(int i=0;i<postnum;i++){
            cout<<"\nPost "<<i+1<<endl;
            posts[i].Showpost();
        }
    }
};

class Socialmedia{
protected:
    string platform;

public:
    void publish(string text){
        cout<<platform<<" : "<<text<<endl;
    }
};

class Facebook:public Socialmedia{
public:
    Facebook(){
        platform="Facebook";
    }
};

class Instagram:public Socialmedia{
public:
    Instagram(){
        platform="Instagram";
    }
};

class Linkdin:public Socialmedia{
public:
    Linkdin(){
        platform="LinkedIn";
    }
};

class System{
private:
    User users[50];
    int usernum;

public:
    System(){
        usernum=0;
    }

    void Adduser(User u){
        if(usernum<50){
            users[usernum++]=u;
        }
    }

    User& getuser(int index){
        return users[index];
    }

    int Finduser(string name){

        for(int i=0;i<usernum;i++){

            if(users[i].getname()==name){
                return i;
            }
        }

        return -1;
    }

    void Showusers(){

        cout<<"\nUsers"<<endl;

        for(int i=0;i<usernum;i++){
            cout<<i+1<<". "<<users[i].getname()<<endl;
        }
    }
};

class Schedule{
public:

    void ScheduleSingle(Post p,
                        int choice,
                        Instagram in,
                        Facebook fa,
                        Linkdin li)
    {

        if(choice==1){
            in.publish(p.getcontent());
        }

        else if(choice==2){
            fa.publish(p.getcontent());
        }

        else if(choice==3){
            li.publish(p.getcontent());
        }
    }

    void ScheduleAll(Post p,
                     Instagram in,
                     Facebook fa,
                     Linkdin li)
    {

        in.publish(p.getcontent());
        fa.publish(p.getcontent());
        li.publish(p.getcontent());
    }
};

int main()
{
    System sys;

    Instagram I;
    Facebook F;
    Linkdin L;

    Schedule S;

    int choice;

    string name;
    string content;
    string time;

    do{

        cout<<"\n===== MENU ====="<<endl;

        cout<<"1. Add User"<<endl;
        cout<<"2. Show Users"<<endl;
        cout<<"3. Add Post"<<endl;
        cout<<"4. Show Posts"<<endl;
        cout<<"5. Schedule Post"<<endl;
        cout<<"0. Exit"<<endl;

        cout<<"Enter choice: ";
        cin>>choice;

        if(choice==1){

            cout<<"Enter User Name: ";
            cin>>name;

            User u(name);

            sys.Adduser(u);

            cout<<"User Added Successfully"<<endl;
        }

        else if(choice==2){

            sys.Showusers();
        }

        else if(choice==3){

            cout<<"Enter User Name: ";
            cin>>name;

            int index=sys.Finduser(name);

            if(index!=-1){

                cin.ignore();

                cout<<"Enter Post Content: ";
                getline(cin,content);

                cout<<"Enter Post Time: ";
                getline(cin,time);

                Post p(content,time);

                sys.getuser(index).Addpost(p);

                cout<<"Post Added Successfully"<<endl;
            }

            else{
                cout<<"User Not Found"<<endl;
            }
        }

        else if(choice==4){

            cout<<"Enter User Name: ";
            cin>>name;

            int index=sys.Finduser(name);

            if(index==-1){

                cout<<"User Not Found"<<endl;
            }

            else{

                sys.getuser(index).Showposts();
            }
        }

        else if(choice==5){

            cin.ignore();

            cout<<"Enter Post Content: ";
            getline(cin,content);

            cout<<"Enter Time: ";
            getline(cin,time);

            Post p(content,time);

            int platformChoice;

            cout<<"\nChoose Platform"<<endl;

            cout<<"1. Instagram"<<endl;
            cout<<"2. Facebook"<<endl;
            cout<<"3. LinkedIn"<<endl;
            cout<<"4. All Platforms"<<endl;

            cout<<"Enter choice: ";
            cin>>platformChoice;

            if(platformChoice==4){
            	cout<<"Scheduling...."<<endl;
			S.ScheduleAll(p,I,F,L);
            }

            else{
              cout<<"Scheduling......"<<endl;
                S.ScheduleSingle(p,platformChoice,I,F,L);
            }
        }

    }while(choice!=0);cout<<"Exited";

    return 0;
}
