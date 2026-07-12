#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <windows.h>
#include <cstdlib>
#include<ctime>
using namespace std;
struct Company
{
	    string name;
	    string scrip;
	    double price;
	    double change;
	    int available_stocks;
		};
		
		
struct user
	{
		int starting_day;
		int UID;
		double balance;
		string username;
		string password;
	};
	
	
class OurStock 
	{
	private:
	    int day;
	    Company comp[8];
	    user newuser1;
	    int shares[8];
	public:
	    OurStock(); //done
	    void viewStockMarket(); //done
	    void Mainmenu();  //done
	    void signIn();
        void signUp(); //done
	    void sell();
	    void buy();  
	    void updateMarket(); //done
	    void portfolio();  //done
	    void menu();
	    void updateUserFile();
	};
	
	
OurStock::OurStock() 
	{
	    string companies[8] = {"Fleeca", "AmmuNa", "BincoC","MZBank","SubUrb","Psnbay","LScstm","Weedys"};
	    string abb[8] = {"FLC", "AMN", "BNC","MZB","SBU","PBY","LSC","WDY"};
	    for (int i = 0; i < 8; i++) 
		{
	        comp[i].name = companies[i];
	        comp[i].scrip = abb[i];
	    }
	    ifstream progress("Progress.txt");
	    if (progress.is_open())
		 {
	        progress>>day;
	        progress.close();
	    }
	    ifstream stocks_info("Stock_Info.txt");
	    if (!stocks_info.is_open())
		 {
	        cerr << "Error opening stock info file!" << endl;
	        return;
	    }
	    string line;
	    while (getline(stocks_info, line)) {
	        double p1, c1, p2, c2, p3, c3,p4, c4, p5, c5, p6, c6,p7, c7, p8, c8;
	        int daytocheck, v1, v2, v3, v4, v5, v6, v7, v8;
	        stringstream ss(line);
	        if (ss>>daytocheck>>p1>>c1>>v1>>p2>>c2>>v2>>p3>>c3>>v3>>p4>>c4>>v4>>p5>>c5>>v5>>p6>>c6>>v6>>p7>>c7>>v7>>p8>>c8>>v8) 
			{
	            if (daytocheck == day) {
	                comp[0].price=p1;
	                comp[0].change=c1;
	                comp[0].available_stocks=v1;
	                comp[1].price=p2;
	                comp[1].change=c2;
	                comp[1].available_stocks=v2;
	                comp[2].price=p3;
	                comp[2].change=c3;
	                comp[2].available_stocks=v4;
	                comp[3].price=p4;
	                comp[3].change=c4;
	                comp[3].available_stocks=v5;
	                comp[4].price=p5;
	                comp[4].change=c5;
	                comp[4].available_stocks=v6;
	                comp[5].price=p6;
	                comp[5].change=c6;
	                comp[5].available_stocks=v6;
	                comp[6].price=p7;
	                comp[6].change=c7;
	                comp[6].available_stocks = v7;
	                comp[7].price=p8;
	                comp[7].change=c8;
	                comp[7].available_stocks=v8;
	                break; 
					} 
					} 
					}
					stocks_info.close();
					}
					
					
void OurStock::viewStockMarket()
{
		system("CLS");
		int choice;
		{
		cout << "-------------------------------------------------------------" <<endl;
	    cout << "|        BAWSAQ Intl. Stock Exchange!       Day :  " <<day<<"      |"<<endl;
		cout << "-------------------------------------------------------------"<<endl;
		cout << " * |  Company  |  Price $ |  Diff % |  Volume  |  Scrip  | *"<<endl;
		cout << "-------------------------------------------------------------"<<endl;
	        for (int i = 0; i < 8; i++) 
			{
	            cout << "=> |  " << comp[i].name << "   |  " << comp[i].price 
	                 << "$ |   " << comp[i].change << "%    |   " 
	                 << comp[i].available_stocks << "  |    " << comp[i].scrip <<"  |"<< endl;         
	        }
	       	cout<<"-------------------------------------------------------------"<<endl;
	    }
	    cout<<"                     1. Move on to the next Day."<<endl;
	    cout<<"                     2. Buy Stocks."<<endl;
	    cout<<"                     3. Sell Stocks."<<endl;
	    cout<<"                     4. Your Portfolio."<<endl;
	    cout<<"                     5. Exit Program."<<endl<<endl;
	    cout<<"-------------------------------------------------------------"<<endl<<endl;
	    cout<<"                             Your Choice : ";
	    cin>>choice;
	    system("CLS");
	    if (choice==1)
	        {
	        	updateMarket();
	        	viewStockMarket();	        	
			}
		else if(choice==2)
             buy();
		else if(choice==3)
             sell();
		else if(choice==4)
		    portfolio();
		else if(choice==5)
		    exit(0);
		else
		    viewStockMarket();
			}
			
			
void OurStock::Mainmenu()
{
		system("CLS");
	    int choice;
	    cout << "--------------------------------------------------------------------------"<<endl;
	    cout << "|                 Welcome to BAWSAQ Intl. Stock Exchange!                |"<<endl;
	    cout << "--------------------------------------------------------------------------"<<endl;
	    cout << "|                                                                        |"<<endl;
	    cout << "|                     1. Already Registered? Sign in.                    |"<<endl;
	    cout << "|                2. Register yourself as a BAWSAQ trader.                |"<<endl;
	    cout << "|                   3.Exit BAWSAQ Intl. Stock Simulator.                 |"<<endl;
	    cout << "|                                                                        |"<<endl;
	    cout << "--------------------------------------------------------------------------"<<endl;
	    cout << "                               Your Choice : ";                                                
	    cin >> choice;
	    switch (choice) 
		{
	        case 1:
	        	signIn();
	            break;
	        case 2:
	        	signUp();
	            break;
	        case 3:
	        	exit(0);
	        default:
	        	{
	        	system("CLS");
	        	cout<<"----------------------------------------------------------------------------"<<endl;
	        	cout<<"|                                                                          |"<<endl;
	            cout<<"|                       Invalid choice.Try Again ...                       |"<<endl;
	            cout<<"|                                                                          |"<<endl;
	            cout<<"----------------------------------------------------------------------------"<<endl;
	            Sleep(3000);
	            Mainmenu();
	            }
	    }
	}
	
	
void OurStock::portfolio()
{	
    	system("CLS");
    	cout<<"--------------------------------------------------------------------------"<<endl;
    	cout<<"|                           BAWSAQ Intl.                                 |"<<endl;
    	cout<<"--------------------------------------------------------------------------"<<endl;
    	cout<<"       UID : "<<newuser1.UID<<"                             Balance : "<<newuser1.balance<<"$"<<endl;
    	cout<<"--------------------------------------------------------------------------"<<endl;
    	cout<<" Portfolio of : "<<newuser1.username<<"         Days Traded :"<<day-newuser1.starting_day<<endl;
    	cout<<"--------------------------------------------------------------------------"<<endl;
    	cout<<"~~|    COMPANIES   |    Owned Stocks    |   Current Price   |   Worth  |~~"<<endl;
    	int count=0;
		int sum=0;
		for(int i=0;i<8;i++)
    	{
    		sum+=shares[i]*comp[i].price;
    		if (shares[i]>0)
    		{
    			cout<<"       "<<comp[i].name<<"             "<<shares[i]<<"  \t\t      "<<comp[i].price<<"$     "<<shares[i]*comp[i].price<<" "<<"$"<<endl;
			}
			else if(shares[i]==0)
			     count++;
		}
		if(count==8)
		cout<<"                       'You own no shares at all.'"<<endl<<endl<<endl;
		cout<<"           Net Worth of  "<<newuser1.username<<" : "<<newuser1.balance+sum<<"$"<<endl;
		cout<<"--------------------------------------------------------------------------"<<endl<<endl<<endl;
		cout<<"                         1.Go to Stocks."<<endl;
		cout<<"                         2.Close Program."<<endl;
		int choice;
		cin>>choice;
		if (choice==1)
		    viewStockMarket();
		else
		    exit(0);
    	
	}
	
void OurStock::signUp()
{
		system("CLS");
    cout << "---------------------------------------------------------------------------" << endl;
    cout << "|                       Welcome to BAWSAQ Intl.                           |" << endl;
    cout << "---------------------------------------------------------------------------" << endl;
    cout << "| Please Enter your username with which you wanna register :";
    cin >> newuser1.username;

    ifstream usercheck("users.txt");
    string line;
    bool userExists = false;
    
    while (getline(usercheck, line)) {
        int U_ID, startday, v1, v2, v3, v4, v5, v6, v7, v8;
        double balance;
        string usern, pswrd;
        stringstream ss(line);
        
        if (ss >> usern >> pswrd >> balance >> U_ID >> startday >> v1 >> v2 >> v3 >> v4 >> v5 >> v6 >> v7 >> v8) {
            if (usern == newuser1.username) 
			{
                char choice;
                cout << "                 User already Registered. Wanna Login? (y/n)";
                cin >> choice;
                
                if (choice == 'y') {
                    cout << "Enter Password: ";
                    cin >> newuser1.password;
                    
                    if (pswrd == newuser1.password) 
					{
                        cout <<endl<< "         You are Logged in Successfully." << endl;
                        newuser1.UID = U_ID;
                        newuser1.balance=balance;
                        newuser1.starting_day = startday;
                        shares[0] = v1;
                        shares[1] = v2;
                        shares[2] = v3;
                        shares[3] = v4;
                        shares[4] = v5;
                        shares[5] = v6;
                        shares[6] = v7;
                        shares[7] = v8;
                        menu();
                    } else {
                        cout << "        Incorrect password. Returning to main menu." << endl;
                        Sleep(2000);
                    }
                } else {
                    cout << "                   Returning to main menu." << endl;
                    Sleep(2000);
                }
                usercheck.close();
                Mainmenu();
            }
        }
    } 
    usercheck.close();
    cout << "| Please Enter Password :";
    cin >> newuser1.password;
    
    for (int i = 0; i < 8; ++i) {
        shares[i] = 0;
    }

    newuser1.starting_day = day;
    newuser1.balance = rand() % 10000;
    
    while (newuser1.balance < 1000 || newuser1.balance > 9999) {
        newuser1.balance = rand() % 10000;
    }

    newuser1.UID = rand() % 1100;
    
    while (newuser1.UID < 1000) {
        newuser1.UID = rand() % 1100;
    }

    ofstream userprofile("users.txt", ios::app);
    userprofile << newuser1.username << " "
                << newuser1.password << " "
                << newuser1.balance << " "
                << newuser1.UID << " "
                << newuser1.starting_day;
    
    for (int i = 0; i < 8; ++i) {
        userprofile << " " << shares[i];
    }
    
    userprofile << endl;
    userprofile.close();

    cout << "|              Sign up successful! Your balance is: " << newuser1.balance << "        |" << endl;
    cout << "|            and you registered on BAWSAQ Intl. with User ID: " << newuser1.UID <<"      |" << endl;
    cout << "--------------------------------------------------------------------------" << endl;
    Sleep(2000);
    system("CLS");
    int choice;
    cout<<"----------------------------------------------------------------------"<<endl;
    cout<<"|                            BAWSAQ Intl.                            |"<<endl;
    cout<<"----------------------------------------------------------------------"<<endl;
    cout<<"|                                                                    |"<<endl;
    cout<<"|                          1.View Stocks                             |"<<endl;
    cout<<"|                          2.My Portfolio                            |"<<endl;
    cout<<"|                                                                    |"<<endl;    
    cout<<"----------------------------------------------------------------------"<<endl;
    cout<<"                           Your Choice : ";
    cin>>choice;
    if(choice==1)
         viewStockMarket();
    else if (choice==2)
         portfolio();
    else
        menu();
           }
           
           
void OurStock::signIn() 
{
    system("CLS");
    cout << "---------------------------------------------------------------------------" << endl;
    cout << "|                       Welcome to BAWSAQ Intl.                           |" << endl;
    cout << "---------------------------------------------------------------------------" << endl;
    cout << "| Please Enter your username: ";
    cin >> newuser1.username;
    
    ifstream usercheck("users.txt");
    string line;
    bool userFound = false;

    while (getline(usercheck, line)) {
        int U_ID, startday, v1, v2, v3, v4, v5, v6, v7, v8;
        double balance;
        string usern, pswrd;
        stringstream ss(line);

        if (ss >> usern >> pswrd >> balance >> U_ID >> startday >> v1 >> v2 >> v3 >> v4 >> v5 >> v6 >> v7 >> v8) {
            if (usern == newuser1.username) {
                userFound = true;
                cout << "| Please Enter your password: ";
                cin >> newuser1.password;

                if (pswrd == newuser1.password) {
                    cout << "You are logged in successfully." << endl;
                    newuser1.UID = U_ID;
                    newuser1.balance = balance;
                    newuser1.starting_day = startday;
                    shares[0] = v1;
                    shares[1] = v2;
                    shares[2] = v3;
                    shares[3] = v4;
                    shares[4] = v5;
                    shares[5] = v6;
                    shares[6] = v7;
                    shares[7] = v8;
                    usercheck.close();
                    menu();
                    return;
                } else {
                    cout << "Incorrect password. Please try again: ";
                    cin >> newuser1.password;

                    if (pswrd == newuser1.password) {
                        cout << "You are logged in successfully." << endl;
                        newuser1.UID = U_ID;
                        newuser1.balance = balance;
                        newuser1.starting_day = startday;
                        shares[0] = v1;
                        shares[1] = v2;
                        shares[2] = v3;
                        shares[3] = v4;
                        shares[4] = v5;
                        shares[5] = v6;
                        shares[6] = v7;
                        shares[7] = v8;
                        usercheck.close();
                        menu();
                        return;
                    } else {
                        cout << "Incorrect password again. Please enter your UID to recover your password: ";
                        int enteredUID;
                        cin >> enteredUID;

                        if (enteredUID == U_ID) {
                            cout << "Your password is: " << pswrd << ". Remember it for next login." << endl;
                            cout << "Signing you out to Main Menu." << endl;
                            Sleep(2000);
                            Mainmenu();
                            usercheck.close();
                            return;
                        } else {
                            cout << "2 consecutive wrong tries. Taking you back to Main Menu." << endl;
                            Sleep(1000);
                            Mainmenu();
                            usercheck.close();
                            return;
                        }
                    }
                }
            }
        }
    }

    if (!userFound) {
        cout << "Username not found. Please try again." << endl;
        Sleep(1000);
        Mainmenu();
    }
}
						
						
						
void OurStock::updateMarket()
{ 
    	day++;
    	ofstream change("Progress.txt");
		if (change.is_open()) 
		{
          change<<day;
        }
        change.close();
	    ifstream stocks_info("Stock_Info.txt");
	    string line;
	    while (getline(stocks_info, line)) 
		{
	        double p1, c1, p2, c2, p3, c3,p4, c4, p5, c5, p6, c6,p7, c7, p8, c8;
	        int daytocheck, v1, v2, v3, v4, v5, v6, v7, v8;
	        stringstream ss(line);
	        if (ss>>daytocheck>>p1>>c1>>v1>>p2>>c2>>v2>>p3>>c3>>v3>>p4>>c4>>v4>>p5>>c5>>v5>>p6>>c6>>v6>>p7>>c7>>v7>>p8>>c8>>v8) 
			{
	            if (daytocheck == day) {
	                comp[0].price=p1;
	                comp[0].change=c1;
	                comp[0].available_stocks=v1;
	                comp[1].price=p2;
	                comp[1].change=c2;
	                comp[1].available_stocks=v2;
	                comp[2].price=p3;
	                comp[2].change=c3;
	                comp[2].available_stocks=v4;
	                comp[3].price=p4;
	                comp[3].change=c4;
	                comp[3].available_stocks=v5;
	                comp[4].price=p5;
	                comp[4].change=c5;
	                comp[4].available_stocks=v6;
	                comp[5].price=p6;
	                comp[5].change=c6;
	                comp[5].available_stocks=v6;
	                comp[6].price=p7;
	                comp[6].change=c7;
	                comp[6].available_stocks = v7;
	                comp[7].price=p8;
	                comp[7].change=c8;
	                comp[7].available_stocks=v8;
	                break;
					}
					}
					}
	    stocks_info.close();
		}
		
		
void OurStock::buy() 
{
{		cout << "-------------------------------------------------------------" <<endl;
	    cout << "|        BAWSAQ Intl. Stock Exchange!       Day :  " <<day<<"      |"<<endl;
		cout << "-------------------------------------------------------------"<<endl;
		cout << " * |  Company  |  Price $ |  Diff % |  Volume  |  Scrip  | *"<<endl;
		cout << "-------------------------------------------------------------"<<endl;
	        for (int i = 0; i < 8; i++) 
			{
	            cout << "=> |  " << comp[i].name << "   |  " << comp[i].price 
	                 << "$ |   " << comp[i].change << "%    |   " 
	                 << comp[i].available_stocks << "  |    " << comp[i].scrip <<"  |"<< endl;     
	        }
	       	cout<<"-------------------------------------------------------------"<<endl;
	    }
    int choice, quantity;
    cout << "Enter the scrip number of the stock you want to buy (1-8): ";
    cin >> choice;
    choice--;
    if (choice >= 0 && choice < 8) {
        cout << "Enter the quantity you want to buy: ";
        cin >> quantity;
        double totalPrice = comp[choice].price * quantity;
        if (quantity <= comp[choice].available_stocks && totalPrice <= newuser1.balance) {
            newuser1.balance -= totalPrice;
            shares[choice] += quantity;
            comp[choice].available_stocks -= quantity;
            cout << "You have successfully bought " << quantity << " shares of " << comp[choice].name << "." << endl;
            cout << "Your new balance is: $" << newuser1.balance << endl;
            updateUserFile();
        } else 
		{
            cout << "Insufficient funds or stocks available." << endl;
        }
    } else 
	{
        cout << "Invalid choice." << endl;
    }
    Sleep(2000);
    viewStockMarket();
}



void OurStock::sell() 
{
	system("CLS");
       {
		cout << "-------------------------------------------------------------" <<endl;
	    cout << "|        BAWSAQ Intl. Stock Exchange!       Day :  " <<day<<"      |"<<endl;
		cout << "-------------------------------------------------------------"<<endl;
		cout << " * |  Company  |  Price $ |  Diff % |  Volume  |  Scrip  | *"<<endl;
		cout << "-------------------------------------------------------------"<<endl;
	        for (int i = 0; i < 8; i++) 
			{
	            cout << "=> |  " << comp[i].name << "   |  " << comp[i].price 
	                 << "$ |   " << comp[i].change << "%    |   " 
	                 << comp[i].available_stocks << "  |    " << comp[i].scrip <<"  |"<< endl;
	        }
	       	cout<<"-------------------------------------------------------------"<<endl;
	    }
    int choice, quantity;
    cout << "Enter the scrip number of the stock you want to sell (1-8): ";
    cin >> choice;
    choice--;
    if (choice >= 0 && choice < 8) {
        cout << "Enter the quantity you want to sell: ";
        cin >> quantity;
        if (quantity <= shares[choice]) {
            double totalPrice = comp[choice].price * quantity;
            newuser1.balance += totalPrice;
            shares[choice] -= quantity;
            comp[choice].available_stocks += quantity;
            cout << "You have successfully sold " << quantity << " shares of " << comp[choice].name << "." << endl;
            cout << "Your new balance is: $" << newuser1.balance << endl;
            updateUserFile();
        } else 
		{
            cout << "You do not have enough shares to sell." << endl;
        }
    } else 
	{
        cout << "Invalid choice." << endl;
    }
    Sleep(2000);
    viewStockMarket();
}



void OurStock::updateUserFile() 
{
    ifstream infile("users.txt");
    ofstream tempFile("temp.txt");
    string line;
    while (getline(infile, line)) {
        stringstream ss(line);
        string username;
        ss >> username;
        if (username == newuser1.username) {
            tempFile << newuser1.username << " "
                     << newuser1.password << " "
                     << newuser1.balance << " "
                     << newuser1.UID << " "
                     << newuser1.starting_day;
            for (int i = 0; i < 8; ++i) {
                tempFile << " " << shares[i];
            }
            tempFile << endl;
        } else {
            tempFile << line << endl;
        }
    }
    infile.close();
    tempFile.close();

    remove("users.txt");
    rename("temp.txt", "users.txt");
	}
	
	
void OurStock::menu()
{
    	    system("CLS");
    int choice;
    cout<<"----------------------------------------------------------------------"<<endl;
    cout<<"|                            BAWSAQ Intl.                            |"<<endl;
    cout<<"----------------------------------------------------------------------"<<endl;
    cout<<"|                                                                    |"<<endl;
    cout<<"|                          1.View Stocks                             |"<<endl;
    cout<<"|                          2.My Portfolio                            |"<<endl;
    cout<<"|                                                                    |"<<endl;    
    cout<<"----------------------------------------------------------------------"<<endl;
    cout<<"                           Your Choice : ";
    cin>>choice;
    if(choice==1)
         viewStockMarket();
    else if (choice==2)
         portfolio();
	}
	
	
int main(){
		srand(time(0));
	    OurStock BAWSAQ;
	    BAWSAQ.Mainmenu();
	    return 0;
	}
	
