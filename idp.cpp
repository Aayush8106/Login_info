#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
    ofstream file("Data_base.txt",ios::app);
    string u;
    string p;
    string x;
    cout<<"Keywords:\n";
    cout<<"Sign Up -> store\n";
    cout<<"Log In  -> search\n";
    cout<<"Done    -> exit\n";
    while (true)
    {
        cout<<"Action(store/search/exit):";
        cin>>x;
        if(x=="store")
        {
         cout<<"Username:";cin>>u; 
         cout<<"Password:";cin>>p; cout<<endl;
         if(u.empty() || p.empty())
         {
            cout << "Username or password cannot be empty.\n";
            continue;
         }
         ifstream check("Data_base.txt");
         string line;
         bool exist=false;
         while (getline(check,line))
         {
            size_t col=line.find(':');
            string e=line.substr(0,col);
            if(u==e)
            {
                exist=true;
                break;
            }
        }
         check.close();
            if(exist)
            {
                cout<<"This Username is already taken, try something else.\n\n";
                continue;
            }
         
         
         file<<u<<":"<<p<<endl;
         cout<<"Sign up Sucessfull...\n";
        }
        else if(x=="search")
        {
          file.close();
          ifstream infile("Data_base.txt");
          string a,b;
          cout<<"Username:";cin>>a; 
          cout<<"Password:";cin>>b; cout<<endl;
          string line;
          bool found=false;
          while (getline(infile,line))
          {
            size_t col=line.find(':');
            string c=line.substr(0,col);
            string d=line.substr(col+1);
            
            if(a==c && b==d)
            {
                cout<<"Logged in Sucessfully.....\n";
                found=true;
                break;
            }
          }
            if(!found)
            {cout<<"Invalid Username and password....\n\n ";}
          
          
        }
        else if(x=="exit")
        {
            return 0;
        }
        else
        {cout<<"Invalid action. try again\n\n";
        }
    }
    
}