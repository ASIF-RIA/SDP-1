#include<iostream>
#include<string>
#include<fstream>

using namespace std;

class StockItem
{
public:
    int price,quantity;
    string name_log,name_mail,name;

    string mail_log,mail_reg;
    string password_log,password_reg;
    string read_mail;
    string read_password;


    void regs()
    {
        //system("cls") ;
        ofstream file;
        file.open("mail.txt",ios::out|ios::app);

        mail:
        cout<<"Your mail is :";
        cin>>mail_reg;
        cout<<endl;
         if (mail_reg.length() >= 11 && mail_reg.substr(mail_reg.length() - 10) == "@gmail.com") {
           cout << "Gmail address detected!" <<endl;
        }
        else {
          cout << "Sorry, only Gmail addresses are allowed for registration." <<endl;
          goto mail;
         }

        pass:
        cout<<"Give a password :";
        cin>>password_reg;
        cout<<endl;
        if (password_reg.length() < 6) {
        cout << "Password must be at least 6 characters long." <<endl;
        goto pass;
       }





        file<<mail_reg<<"  "<<password_reg<<endl;

    }


    void login()
    {
        //system("cls") ;
        //clear console


        cout<<"\t\tENTER YOUR MAIL :";
        cin>>mail_log;
        cout<<endl;

        cout<<"\t\tENTER YOUR PASSWORD:";
        cin>>password_log;
        cout<<endl<<endl;



        ifstream file("mail.txt");      //FROM READING DATA FROM FILE
        if (!file.is_open())
        {
            cout << "Error opening file\n";
            //return 1;

        }


        // Read the file line by line
        string line;
        bool loginSuccessful = false;
        while (getline(file, line))
        {
            // Compare input with each line in the file
            if (line.find(mail_log + "  " + password_log) !=string::npos)
            {
                loginSuccessful = true;
                break;
            }
        }

        file.close();

        // Print login result
        if (loginSuccessful)
        {
            cout << "                                           LOGIN SUCCESSFUL\n\n\n";


            while (loginSuccessful)
            {


                cout << "         STOCK MANAGEMENT SYSTEM" << endl;
                cout<<"         -----------------------"<<endl;

                cout << "          1. ADD STOCK ITEM" << endl;
                cout << "          2. DISPLAY STOCK" << endl;
                cout << "          3. FIND STOCK ITEM" << endl;
                cout << "          4. QUIT\n" << endl;
                cout << "          ENTER YOUR CHOICE: ";

                int n;
                cin >> n;


                if(n==1)
                    addStockItem();

                else if(n==2)
                    displayStock();


                else if(n==3)
                    findStockItem();

                else if(n==4)
                {
                    cout << "Exiting program." << endl;
                    //return 0;

                }
                else


                    cout << "Invalid choice. Please try again." << endl;
            }
        }
        else
        {
            cout << "         INVALID MAIL OR PASSWORD!\n";
        }

        //return 0;
    }



//Function to add all stock items
    void addStockItem()
    {
        //system("cls") ;
        ofstream stock_file;
        stock_file.open("Stock Item.txt",ios::out|ios::app);


        cout << "            ENTER THE NAME OF THE ITEM: ";
        cin>>name;
        cout << "            ENTER THE QUANTITY: ";
        cin >> quantity;
        cout << "            ENTER THE PRICE: ";
        cin >> price;

        stock_file<<name<<"  "<<quantity<<"  "<<price<<endl;

        cout<<endl;


        cout << "           STOCK ITEM ADDED SUCCESSFULLY" << endl;

    }

// Function to display all stock items
    void displayStock()
    {
        //system("cls") ;
        string n;
        int q,p;
        cout << "\tSTOCK LIST:" << endl;
        cout << "\t---------------------------------------------" << endl;
        cout << "\tNAME\t\tQUANTITY\tPRICE" << endl;
        cout << "\t---------------------------------------------" << endl;
        ifstream stock_file("Stock Item.txt");


        while(stock_file>>n>>q>>p)
        {
            cout  <<"\t"<< n << "\t\t" << q << "\t\t" << p << endl;
            cout << "\t----------------------------------------------"<<endl;
        }

    }



// Function to find and display a stock item by name
    void findStockItem()
    {
        //system("cls") ;

        string in,iq,ip,in1,iq1,ip1;
        bool flag=0;
        cout << "             ENTER THE NAME OF THE ITEM TO FIND: ";
        cin>>in;
        ifstream stock_file("Stock Item.txt");
        while(stock_file>>in1>>iq1>>ip1)
        {
            if(in1==in)
            {
                cout<<"\n\n";

                cout<<"\t\t\tITEM FOUNDED"<<endl;
                cout<<"\t\t\t------------"<<endl<<endl;

                cout<<"                NAME="<<in1<<"     "<<"QUENTITY="<<iq1<<"      "<<"PRICE="<<ip1<<endl<<endl<<endl;

                flag =1;
                break;
            }

        }
        if(flag==0)
        {
            cout<<"NOT Found"<<endl;
        }

        stock_file.close();


    }
    void shopping()
    {
        string n;
        //string in,iq,ip,in1,iq1,ip1;
        int p,q;

        ifstream stock_file("Stock Item.txt");

        cout<<"\tProduct name\t\t price per unit "<<endl;
        cout<<"\t----------------------------------------------"<<endl;
        while(stock_file>>n>>q>>p)
        {
            cout  <<"\t"<< n << "\t\t  "<< "\t\t" << p << endl;
            cout << "\t----------------------------------------------"<<endl;
        }
        stock_file.close();
        buy();


    }



   void buy()
   {


        string name;
        string line;
        cout<<"Enter product name:"<<endl;
        cin>>name;
        ifstream stock_file("Stock Item.txt");
        bool found = false;
        while(getline(stock_file,line))
        {
            if(line.find(name)!=string::npos)
            {
                found=true;
            }

        }
        if(found)
        {
            cout<<"Add to list"<<endl;
        }

        stock_file.close();
   }





};

int main()
{
    //system("cls") ;
    StockItem stock;


    cout<<"                                      |WELCOME TO OUR PROJECT| "<<endl;
    cout<<"                                     --------------------------"<<endl;
    cout<<"                                     --------------------------"<<endl;
    cout<<"1.shopping"<<endl;
    cout<<"2.Admin panel"<<endl;
    cout<<"Enter your choice"<<endl;
    int a;
    cin>>a;
    switch(a)
    {

    case 1:
        stock.shopping();


        break;
    case 2:


        cout<<"                                      |PLEASE PRESS 1 TO LOGIN|"<<endl;
        cout<<"                                 |PLRASE PRESS 2 TO NEW REGISTRATION|"<<endl;
        cout<<"                             |PLEASE PRESS 3 TO TERMINAME THIS PROGRAM|"<<endl;
        cout<<"Enter your choice"<<endl;

        int n;

        cin>>n;
        if(n==1)
        {
            stock.login();


        }
        else if(n==2)
        {
            stock.regs();
            cout<<endl;
            cout<<endl;
            cout<<"\t\tREGISREATION SUCCESSFUL"<<endl;
            cout<<endl;
            cout<<endl;
            cout<<"\t\tPLEASE LOGIN"<<endl;
            stock.login();


        }


        else if (n==3)
        {
            cout<<"Exiting program"<<endl;
            return 0;
        }
        else
        {
            cout << "Invalid choice. Please try again." << endl;
        }
        break;
    }



    return 0;
}
