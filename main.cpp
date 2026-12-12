#include "functions.h"

using namespace std;

int main()
{	
	cout << " __      __   _____   ___       ___   ___    __    __   _____   \n"
		<< "|  |    |  |  | ___|  |  |     / __\\ /   \\  |  \\  /  |  | ___|  \n"
		<< "|  | /\\ |  |  | |__   |  |    | |   |  0  | |   \\/   |  | |__   \n"
		<< "|  |/  \\|  |  | |__   |  |__  | |__  \\   /  |  |  |  |  | |__   \n"
		<< "|____/\\____|  |____|  |_____|  \\___/  ---   |__|  |__|  |____|  \n";

	cout << "\n\t\tTo your own SecrueShop\n";
	cout << "\t    (A Futuristic Shop to Future)\n\n";

	cout << "\nWho are you?\n";
	cout << "1. Costumer\n";
	cout << "2. Employee\n";
	cout << "3. Admin\n";
	int temp1;
	cin >> temp1;

	switch (temp1)
	{
	case 1:
	{
		costumer();
	}
	break;
	case 2:
	{
		
		lowstock();
		
		cout<<"\n\nYou want to go to:\n";
		cout<<"1. Support Request Management\n";
		cout<<"2. Inventory Management\n";
		cout<<"3. Low Stock Alerts\n";
		cout<<"4. Sale and Revenue Contributions\n";
		cout<<"5. Feedback Response\n";
		cout<<"6. Send Notifications&Alerts\n";
		cin>>temp1;
		switch(temp1)
		{
			case 1:
			requestmanage();
			break;
			case 2:
			inventorymanage();
			break;
			case 3:
			lowstock();
			break;
			case 4:
			contributions();
			break;
			case 5:
			feedbackresponse();
			break;
			case 6:
			notification();
			break;
			default:
			{
				cout<<"wrong input";
				
				fstream fail;
				int ccc;
				fail.open("failed.txt",ios::in|ios::out);
				fail>>ccc;
				fail.close();
				ccc++;
				fail.open("failed.txt",ios::trunc|ios::out);
				fail<<ccc;
				fail.close();
			}
		}
	}
	break;
	case 3:
	{
			otp();
	}
	break;
	default:
	{
		cout << "Invalid Input...";
		fstream fail;
		int ccc;
		
		fail.open("failed.txt",ios::in|ios::out);
		fail>>ccc;
		fail.close();
		ccc++;
		fail.open("failed.txt",ios::trunc|ios::out);
		fail<<ccc;
		fail.close();
	}
	}

	return 0;
}

void costumer()
{
	cout << "\n1. Already Registered\n";
	cout << "2. New Registration\n";
	int temp2;
	cin >> temp2;

	switch (temp2)
	{
		case 1:
		{
			char name[100], pass[50];
			cin.ignore();

			cout << "Enter UserName: ";
			for(int i=0;1;i++)
			{
				cin.get(name[i]);
				if(name[i]=='\n')
				{
					name[i]='\0';
					break;
				}
			}
			

			cout << "Enter the password: ";
			for(int i=0;1;i++)
			{
				cin.get(pass[i]);
				if(pass[i]=='\n')
				{
					pass[i]='\0';
					break;
				}
			}
			

			int i = 0;
			char name1[100],pass1[50];
			int reg;
			
			fstream log,no;
			log.open("login.txt", ios::out|ios::in);
			no.open("noreg.txt",ios::out|ios::in);
			no>>reg;
			no.close();

			for (int j = 0; j<reg; j++)
			{
				for(int k=0;1;k++)
				{
					log.get(name1[k]);
					if(name1[k]=='-')
					{
						name1[k]='\0';
						break;
					}
				}
				
				for(int k=0;1;k++)
				{
					log.get(pass1[k]);
					if(pass1[k]=='\n')
					{
						pass1[k]='\0';
						break;
					}
				}
				
				
				
				
				if (namecheck(name,name1)&&namecheck(pass,pass1))
					i++;
					
			}
			log.close();

			if (i == 0)
			{

				cout << "User Do not Exsists\nor Inavlid credentials";
			}
			else
			{
				cout << "\nLogged In Successfully...\n";
				
				cout<<"\n\n\nAlerts! & Notifications.......\n";
				char temp;
				fstream show;
				show.open("noti.txt", ios::in | ios::out);
				cout <<endl;
				
				show.get(temp);
				while (!show.eof())
				{
					cout<<temp;
					show.get(temp);
					

				}
				show.close();
				product();
			}
			
			


		}
		break;

		case 2:
		{
			char name[100], pass[50],temp;
			cin.ignore();

			cout << "Enter your full name: ";
			for(int i=0;1;i++)
			{
				cin.get(name[i]);
				if(name[i]=='\n')
				{
					name[i]='\0';
					break;
				}
			}
			

			cout << "Enter the password: ";
			for(int i=0;1;i++)
			{
				cin.get(pass[i]);
				if(pass[i]=='\n')
				{
					pass[i]='\0';
					break;
				}
			}
			

			int i = 0;
			char name1[100],pass1[50];
			int reg;
			
			fstream log,no;
			log.open("login.txt", ios::out|ios::in);
			
			no.open("noreg.txt",ios::out|ios::in);
			no>>reg;
			no.close();

			for (int j = 0; j<reg; j++)
			{
				for(int k=0;1;k++)
				{
					log.get(name1[k]);
					if(name1[k]=='-')
					{
						name1[k]='\0';
						break;
					}
				}
				
				for(int k=0;1;k++)
				{
					log.get(pass1[k]);
					if(pass1[k]=='\n')
					{
						pass1[k]='\0';
						break;
					}
				}
				
				
				
				
				if (namecheck(name,name1))
					i++;
					
			}
			log.close();
			if(i==0)
			{
				log.open("login.txt",ios::app);
				for(int i=0;1;i++)
				{
					if(name[i]=='\0')
					break;
					log<<name[i];
					
				}
				log<<'-';
				for(int i=0;1;i++)
				{
					if(pass[i]=='\0')
					break;
					log<<pass[i];
					
				}
				log<<endl;
				log.close();
				cout<<"User Added Successfully.....";
				reg++;
				no.open("noreg.txt",ios::out|ios::in);
				no<<reg;
				no.close();
				
			}
			else
				cout<<"User Already Exsists.....";
		}
		break;

		default:
		{
			cout << "Invalid Input....";
		}
	}


}

void product()
{
	fstream show;
	char temp;
	
	cout<<"\n\n\nWant to check Order history(Y/N)?";
	cin>>temp;
	switch(temp)
	{
		case 'y':
		case 'Y':
		{
			history();
		}
		break;
		case 'n':
		case 'N':
		{
			cout<<"As you order!!!";
		}
		break;
		default:
		cout<<"invalid input";
	}

	show.open("products.txt", ios::in | ios::out);
	cout << endl<<endl;
	
	show.get(temp);
	while (!show.eof())
	{
		cout<<temp;
		show.get(temp);
		

	}
	show.close();


	cout << "\n\nDo you want to search(Y/N)?\n";
	char aewein;
	cin >> aewein;
	switch (aewein)
	{
		case 'y':
		case 'Y':
		{
			cout << "How do you want to search:\n";
			cout << "1. By Category\n";
			cout << "2. By Price Range\n";
			cout << "3. By Availability\n";

			int temp1;
			cin >> temp1;
			switch (temp1)
			{
				case 1:
				{
					char id[10], cat[20], cat1[20], name[20], temp='a',cid[10]="abc";
					int price,quan;
					fstream search;

					cout << "Enter Category: ";
					cin >> cat;
					

					search.open("products.txt", ios::in|ios::out);

					while(temp!='\n')
					{
						search.get(temp);
						cout<<temp;
					}
					
					while (!search.eof())
					{
						for(int k=0;1;k++)
						{
							search.get(id[k]);
							if(id[k]==' ')
							{
								id[k]='\0';
								break;
							}
						}
						for(int k=0;1;k++)
						{
							search.get(name[k]);
							if(name[k]==' ')
							{
								name[k]='\0';
								break;
							}
						}
						for(int k=0;1;k++)
						{
							search.get(cat1[k]);
							if(cat1[k]==' ')
							{
								cat1[k]='\0';
								break;
							}
						}
						search>>quan;
						search>>price;
						if (namecheck(cat,cat1)  && !namecheck(id,cid))
						{
							cout << id <<"---" << name << "---" << cat << "---" << quan << "---" << price;
						}
						for(int k=0;id[k]!='\0';k++)
						{
							cid[k]=id[k];
						}


					}
					search.close();
					cout<<"\n\nNow!Moving on Cart.....";
					cart();
					

				}
				break;

				case 2:
				{
					char id[10], cat[20], cat1[20], name[20], temp='a',cid[10]="abc";
					int price,quan,max,min;
					fstream search;

					cout << "Enter Starting Range: ";
					cin >> min;
					cout << "Enter Final Range: ";
					cin >> max;

					
					search.open("products.txt", ios::in|ios::out);

					while(temp!='\n')
					{
						search.get(temp);
						cout<<temp;
					}
					while (!search.eof())
					{

						for(int k=0;1;k++)
						{
							search.get(id[k]);
							if(id[k]==' ')
							{
								id[k]='\0';
								break;
							}
						}
						
						for(int k=0;1;k++)
						{
							search.get(name[k]);
							if(name[k]==' ')
							{
								name[k]='\0';
								break;
							}
						}
						for(int k=0;1;k++)
						{
							search.get(cat1[k]);
							if(cat1[k]==' ')
							{
								cat1[k]='\0';
								break;
							}
						}
						search>>quan;
						search>>price;
						if (price<max && price>min  && !namecheck(id,cid))
						{
							cout << id << "---" << name << "---" << cat << "---" << quan << "---" << price;
						}
						for(int k=0;id[k]!='\0';k++)
						{
							cid[k]=id[k];
						}
						


					}

					search.close();
					cout<<"\n\nNow!Moving on Cart.....";
					cart();

				}
				break;

				case 3:
				{
					char id[10], cat[20], name[20], temp='a',cid[10]="abc";
					int price,quan,temppp=0;
					fstream search;

					cout << "Now You will see just available items\n\n";

					search.open("products.txt", ios::in|ios::out);

					while(temp!='\n')
					{
						search.get(temp);
						cout<<temp;
					}
					while (!search.eof())
					{

						for(int k=0;1;k++)
						{
							search.get(id[k]);
							if(id[k]==' ')
							{
								id[k]='\0';
								break;
							}
						}
						
						
						for(int k=0;1;k++)
						{
							search.get(name[k]);
							if(name[k]==' ')
							{
								name[k]='\0';
								break;
							}
						}
						for(int k=0;1;k++)
						{
							search.get(cat[k]);
							if(cat[k]==' ')
							{
								cat[k]='\0';
								break;
							}
						}
						search>>quan;
						search>>price;
						if (quan!=0 && !namecheck(id,cid))
						{
							cout << id << "---" << name << "---" << cat << "---" << quan << "---" << price;
						}
						
						for(int k=0;id[k]!='\0';k++)
						{
							cid[k]=id[k];
						}
						

					} 

					search.close();
					cout<<"\n\nNow!Moving on Cart.....";
					cart();

				}
				break;
				default:
				{
					cout << "Invalid Input...";
				}



			}

		}
		break;

		case 'n':
		case 'N':
		{
			cout << "As you wish...\n";

			cout<<"\n\nNow!Moving on Cart.....";
			cart();

		}
		break;
		default:
		{
			cout << "Sorry!wrong input...";
			fstream fail;
				
			int ccc;
			fail.open("failed.txt",ios::in|ios::out);
			fail>>ccc;
			fail.close();
			ccc++;
			fail.open("failed.txt",ios::trunc|ios::out);
			fail<<ccc;
			fail.close();
			
		}

	}




}

void cart()
{

	fstream show;
	char temp;

	show.open("products.txt", ios::in | ios::out);
	cout << endl<<endl;
	
	show.get(temp);
	while (!show.eof())
	{
		cout<<temp;
		show.get(temp);
		

	}
	show.close();

	
	cout << "\n\nWhat do you want in Cart Management?\n";
	cout << "1. Add to Cart\n";
	cout << "2. Remove from Cart\n";
	cout << "3. Update in Cart\n";

	int temp111;
	cin >> temp111;
	switch (temp111)
	{
		case 1:
		{
			
			int count=0,ii=0,q=0,n=0;
			char aaa[3000]="a";
			
			fstream count1;
			count1.open("nop.txt",ios::in|ios::out);
			count1>>count;
			count1.close();
			
			
			
			char name1[20];
			int quan1;

			cout << "Enter Product Name: ";
			cin>>name1;
			cout << "Enter Quantity: ";
			cin >> quan1;

			{
			char id[10], cat[20], name[20], temp='a';
			int price,quan;
			fstream search;
			

			search.open("products.txt", ios::in|ios::out);

			while(temp!='\n')
			{
				search.get(temp);
			}
			
			for(int tt1=0;tt1<count;tt1++)
			{
				for(int k=0;1;k++)
				{
					search.get(id[k]);
					if(id[k]==' ')
					{
						id[k]='\0';
						break;
					}
				}
				for(int k=0;1;k++)
				{
					search.get(name[k]);
					if(name[k]==' ')
					{
						name[k]='\0';
						break;
					}
				}
				for(int k=0;1;k++)
				{
					search.get(cat[k]);
					if(cat[k]==' ')
					{
						cat[k]='\0';
						break;
					}
				}
				search>>quan;
				search>>price;
				
				if (namecheck(name,name1) && quan>=quan1)
				{
					fstream add2cart;
					add2cart.open("cart.txt",ios::app);
					add2cart<<name<<" "<<quan1<<"*"<<price; 
					add2cart.close();
					
					ii++;	
					break;
					
				}

			}

			search.close();
			}
			if(ii!=0)
			{
				char id[10], cat[20], name[20], temp='a';
				int price,quan;
				fstream search;
				

				search.open("products.txt", ios::in|ios::out);

				while(temp!='\n')
				{
					search.get(temp);
				}
				
				fstream addf;
				addf.open("temp.txt",ios::in|ios::out|ios::trunc);
				
				addf<<"ID Name Category Quantity Price\n";
				addf.close();
				
				for(int tt1=0;tt1<count;tt1++)
				{
					for(int k=0;1;k++)
					{
						search.get(id[k]);
						if(id[k]==' ')
						{
							id[k]='\0';
							break;
						}
					}
					
					for(int k=0;1;k++)
					{
						search.get(name[k]);
						if(name[k]==' ')
						{
							name[k]='\0';
							break;
						}
					}
					for(int k=0;1;k++)
					{
						search.get(cat[k]);
						if(cat[k]==' ')
						{
							cat[k]='\0';
							break;
						}
					}
					search>>quan;
					search>>price;
					
					if (namecheck(name,name1))
					{
					
						quan=quan-quan1;
						
						
					}
					
					fstream add2temp;
						
					add2temp.open("temp.txt",ios::app);
					add2temp<<id<<" "<<name<<" "<<cat<<" "<<quan<<" "<<price;
					add2temp.close();

				}

				search.close();
				
				
				////////////////////
				temp='a';
				search.open("temp.txt", ios::in|ios::out);

				while(temp!='\n')
				{
					search.get(temp);
				}
				
				
				addf.open("products.txt",ios::in|ios::out|ios::trunc);
				
				addf<<"ID Name Category Quantity Price\n";
				addf.close();
				
				for(int tt1=0;tt1<count;tt1++)
				{
					for(int k=0;1;k++)
					{
						search.get(id[k]);
						if(id[k]==' ')
						{
							id[k]='\0';
							break;
						}
					}
					for(int k=0;1;k++)
					{
						search.get(name[k]);
						if(name[k]==' ')
						{
							name[k]='\0';
							break;
						}
					}
					for(int k=0;1;k++)
					{
						search.get(cat[k]);
						if(cat[k]==' ')
						{
							cat[k]='\0';
							break;
						}
					}
					search>>quan;
					search>>price;
					
					
					fstream add2temp;	
					add2temp.open("products.txt",ios::app);
					add2temp<<id<<" "<<name<<" "<<cat<<" "<<quan<<" "<<price;
					add2temp.close();

				}

				search.close();
				
				cout<<"\n\nProduct Added to Cart.....";
				
				fstream noc;
				noc.open("noc.txt",ios::in|ios::out);
				noc>>count;
				noc.close();
				
				count++;
				
				noc.open("noc.txt",ios::trunc|ios::in|ios::out);
				noc<<count;
				noc.close();
					
			}
			else
			{
				
				cout<<"Item is not enough in quantity\n";
				
				cout<<"You may have entered wrong product\n(You may check Spelling or list of Product!)\n";
				int ccc;
				fstream fail;
				
				fail.open("failed.txt",ios::in|ios::out);
				fail>>ccc;
				fail.close();
				ccc++;
				fail.open("failed.txt",ios::trunc|ios::out);
				fail<<ccc;
				fail.close();
			}
				
				
				
			
			
			
			
		
		}
		break;
		
		case 2:
		{
			
			//cout<<"Under Construction....";
			fstream show;
			char temp;
			cout<<"Your Cart\n\n";
			show.open("cart.txt", ios::in | ios::out);
			cout<<"Name---Quantity*Product";
			
			show.get(temp);
			while (!show.eof())
			{
				cout<<temp;
				show.get(temp);
				

			}
			show.close();
			
			char name1[20],name[20];
			int quan1,count=0,quan,price,ii=0;
			
			cout<<"Enter name of Product(that you want to remove): ";
			cin>>name1;
			
			{
				fstream search;
				search.open("cart.txt", ios::in|ios::out);
				fstream addf;
				
					char aaa[3000]="a",temp2;
					fstream count1;
					count1.open("noc.txt",ios::in|ios::out);
					count1>>count;
					count1.close();
					
					
					count1.open("temp.txt",ios::trunc|ios::out);
					
					count1.close();
					
					
					for(int tt1=0;tt1<count;tt1++)
					{
						search.get(temp);
						for(int k=0;1;k++)
						{	
							
							search.get(name[k]);
							if(name[k]==' ')
							{
								name[k]='\0';
								break;
							}
							
						}
						
						
						
						search>>quan;
						search.get(temp2);
						search>>price;
						search.get(temp2);
						
						if (namecheck(name,name1))
						{
							ii++;
							break;
						}
						
					}

				search.close();
			}
			
			
			
			
			if(ii!=0)
			{
				fstream search;
				search.open("cart.txt", ios::in|ios::out);
				fstream addf;
				addf.open("temp.txt",ios::trunc|ios::out);
				
				addf.close();
					char aaa[3000]="a",temp2;
					fstream count1;
					count1.open("noc.txt",ios::in|ios::out);
					count1>>count;
					count1.close();
					
					
					
					
					for(int tt1=0;tt1<count;tt1++)
					{
						search.get(temp);
						for(int k=0;1;k++)
						{	
							
							search.get(name[k]);
							if(name[k]==' ')
							{
								name[k]='\0';
								break;
							}
							
						}
						
						
						search>>quan;
						search.get(temp2);
						search>>price;
						search.get(temp2);
						
						if (!namecheck(name,name1))
						{
							fstream add2temp;
								
							add2temp.open("temp.txt",ios::app);
							add2temp<<endl<<name<<" "<<quan<<"*"<<price;
							add2temp.close();
						}
						
					}

				search.close();
				
				search.open("temp.txt", ios::in|ios::out);

				addf.open("cart.txt",ios::trunc|ios::out);
				addf.close();
				search.get(temp);
				
				while(search.get(temp))
				{
					fstream add2cart;
								
					add2cart.open("cart.txt",ios::app);
					add2cart<<temp;
					add2cart.close();
					
					
				}

				search.close();
				
				cout<<"Product Removed from Cart.....";
				
				fstream noc;
				noc.open("noc.txt",ios::in|ios::out);
				noc>>count;
				noc.close();
				
				count--;
				
				noc.open("noc.txt",ios::trunc|ios::in|ios::out);
				noc<<count;
				noc.close();
			}
			else
			{
				cout<<"Product is not Found!!!";
			}		
			
			
			
			
		}
		break;
		case 3:
		{
			fstream show;
			char temp;
			int quant;

			cout<<"Your Cart\n\n";
			show.open("cart.txt", ios::in | ios::out);
			cout<<"Name---Quantity*Product";
			
			show.get(temp);
			while (!show.eof())
			{
				cout<<temp;
				show.get(temp);
				

			}
			show.close();
			
			char name1[20],name[20];
			int quan1,count=0,quan,price,ii=0;
			
			cout<<"Enter name of Product(that you want to update): ";
			cin>>name1;
			cout<<"Enter Updated Quantity: ";
			cin>>quan1;
			
			{
				fstream search;
				search.open("cart.txt", ios::in|ios::out);
				fstream addf;
				
					char aaa[3000]="a",temp2;
					fstream count1;
					count1.open("noc.txt",ios::in|ios::out);
					count1>>count;
					count1.close();
					
					
					count1.open("temp.txt",ios::trunc|ios::out);
					
					count1.close();
					
					
					for(int tt1=0;tt1<count;tt1++)
					{
						search.get(temp);
						for(int k=0;1;k++)
						{	
							
							search.get(name[k]);
							if(name[k]==' ')
							{
								name[k]='\0';
								break;
							}
							
						}
						
						
						search>>quan;
						search.get(temp2);
						search>>price;
						search.get(temp2);
						
						if (namecheck(name,name1))
						{
							ii++;
							break;
						}
						
					}

				search.close();
			}
			
			
			
			
			if(ii!=0)
			{
				fstream search;
				search.open("cart.txt", ios::in|ios::out);
				fstream addf;
				addf.open("temp.txt",ios::trunc|ios::out);
				
				addf.close();
					char aaa[3000]="a",temp2;
					fstream count1;
					count1.open("noc.txt",ios::in|ios::out);
					count1>>count;
					count1.close();
					
					
					
					
					for(int tt1=0;tt1<count;tt1++)
					{
						search.get(temp);
						for(int k=0;1;k++)
						{	
							
							search.get(name[k]);
							if(name[k]==' ')
							{
								name[k]='\0';
								break;
							}
							
						}
						
						search>>quan;
						search.get(temp2);
						search>>price;
						search.get(temp2);
						
						if (namecheck(name,name1))
						{
							
							quant=quan-quan1;
							quan=quan1;	
						
							
						}
						fstream add2temp;
							
						add2temp.open("temp.txt",ios::app);
						add2temp<<endl<<name<<" "<<quan<<"*"<<price;
						add2temp.close();
						
					}

				search.close();
				
				search.open("temp.txt", ios::in|ios::out);

				addf.open("cart.txt",ios::trunc|ios::out);
				addf.close();
				search.get(temp);
				
				while(search.get(temp))
				{
					fstream add2cart;
								
					add2cart.open("cart.txt",ios::app);
					add2cart<<temp;
					add2cart.close();
					
					
				}

				search.close();
				
				{
					char id[10], cat[20], name[20], temp='a';
					int price,quan;
					fstream search;
					

					search.open("products.txt", ios::in|ios::out);

					while(temp!='\n')
					{
						search.get(temp);
					}
					
					fstream addf;
					addf.open("temp.txt",ios::in|ios::out|ios::trunc);
					
					addf<<"ID Name Category Quantity Price\n";
					addf.close();
					
					for(int tt1=0;tt1<count;tt1++)
					{
						for(int k=0;1;k++)
						{
							search.get(id[k]);
							if(id[k]==' ')
							{
								id[k]='\0';
								break;
							}
						}
						
						for(int k=0;1;k++)
						{
							search.get(name[k]);
							if(name[k]==' ')
							{
								name[k]='\0';
								break;
							}
						}
						for(int k=0;1;k++)
						{
							search.get(cat[k]);
							if(cat[k]==' ')
							{
								cat[k]='\0';
								break;
							}
						}
						search>>quan;
						search>>price;
						
						if (namecheck(name,name1))
						{
						
							quan=quan+quant;
							
							
						}
						
						fstream add2temp;
							
						add2temp.open("temp.txt",ios::app);
						add2temp<<id<<" "<<name<<" "<<cat<<" "<<quan<<" "<<price;
						add2temp.close();

					}

					search.close();
					
					
					////////////////////
					temp='a';
					search.open("temp.txt", ios::in|ios::out);

					while(temp!='\n')
					{
						search.get(temp);
					}
					
					
					addf.open("products.txt",ios::in|ios::out|ios::trunc);
					
					addf<<"ID Name Category Quantity Price\n";
					addf.close();
					
					for(int tt1=0;tt1<count;tt1++)
					{
						for(int k=0;1;k++)
						{
							search.get(id[k]);
							if(id[k]==' ')
							{
								id[k]='\0';
								break;
							}
						}
						for(int k=0;1;k++)
						{
							search.get(name[k]);
							if(name[k]==' ')
							{
								name[k]='\0';
								break;
							}
						}
						for(int k=0;1;k++)
						{
							search.get(cat[k]);
							if(cat[k]==' ')
							{
								cat[k]='\0';
								break;
							}
						}
						search>>quan;
						search>>price;
						
						
						fstream add2temp;	
						add2temp.open("products.txt",ios::app);
						add2temp<<id<<" "<<name<<" "<<cat<<" "<<quan<<" "<<price;
						add2temp.close();

					}

					search.close();
					
				}
				
				cout<<"Product Updated in Cart.....";
				
			}
			else
			{
				cout<<"Product is not Found!!!";
			}	
			
		}
		break;
		default:
		{
		cout<<"Wrong Input!";
		int ccc;
		fstream fail;
				
		fail.open("failed.txt",ios::in|ios::out);
		fail>>ccc;
		fail.close();
		ccc++;
		fail.open("failed.txt",ios::trunc|ios::out);
		fail<<ccc;
		fail.close();
		}	
	}
	cout<<"\nYou want to check out or Shop more....!";
	int ttt;
	cout<<"\n1.Checkout";
	cout<<"\n2.Buy more\n";
	cin>>ttt;
	
	switch(ttt)
	{
		case 1:
		checkout();
		break;
		
		case 2:
		cart();
		break;
		
		default:
		{
		cout<<"wrong input!";
		int ccc;
		
		fstream fail;
				
		fail.open("failed.txt",ios::in|ios::out);
		fail>>ccc;
		fail.close();
		ccc++;
		fail.open("failed.txt",ios::trunc|ios::out);
		fail<<ccc;
		fail.close();
		}
	}
}

void checkout()
{
	fstream show;
	char temp;
	int quant,total=0;

	cout<<"Your Cart\n\n";
	show.open("cart.txt", ios::in | ios::out);
	cout<<"Name---Quantity*Product";
	
	show.get(temp);
	while (!show.eof())
	{
		cout<<temp;
		show.get(temp);
		

	}
	show.close();
	int count,quan,price;
	fstream search;
	search.open("cart.txt", ios::in|ios::out);
	fstream addf;
		char aaa[3000]="a",temp2,name[30];
		fstream count1;
		count1.open("noc.txt",ios::in|ios::out);
		count1>>count;
		count1.close();
		
		for(int tt1=0;tt1<count;tt1++)
		{
			search.get(temp);
			for(int k=0;1;k++)
			{	
				
				search.get(name[k]);
				if(name[k]==' ')
				{
					name[k]='\0';
					break;
				}
				
			}
			
			
			search>>quan;
			search>>temp2;
			search>>price;
			
			total+=quan*price;
		}

	search.close();
	
	cout<<"\n---------------------";
	cout<<"\n		Total= "<<total<<endl;
	
	cout<<"Want to Apply any promotional code?(Y/N)";
	char ttt;
	cin>>ttt;
	switch(ttt)
	{
		case 'Y':
		case 'y':
		{	
					
		
			char code[30],tempppp;
			cout<<"Enter Promotional(Discount) Code: ";
			cin>>code;
			
			int count;
			float dis;
			fstream count1;
			count1.open("nopro.txt",ios::in|ios::out);
			count1>>count;
			count1.close();
			
			
			fstream opro;
			opro.open("promo.txt",ios::in|ios::out);
			char chhh[30];
			for(int j=0;j<count;j++)
			{
				for(int i=0;1;i++)
				{
					
					opro.get(chhh[i]);
					if(chhh[i]=='-')
					{
						chhh[i]=='\0';
						break;
					}
				}
				opro>>dis;
				opro.get(tempppp);
				if(namecheck(chhh,code))
				{
					total=total-(total*dis);
					break;
				}
			}
			opro.close();
			
		}
		break;
		
		case 'N':
		case 'n':
		{
			cout<<"Koi masla nahi\nAp de sakte hain";
		}
		break;
		
		default:
		{
		
		cout<<"wrong input";
		int ccc;
		fstream fail;
				
		fail.open("failed.txt",ios::in|ios::out);
		fail>>ccc;
		fail.close();
		ccc++;
		fail.open("failed.txt",ios::trunc|ios::out);
		fail<<ccc;
		fail.close();
		}
	}
	
	cout<<"Do you Confirm Your Purchase?(Y/N)";
	cin>>ttt;
	switch(ttt)
	{
		case 'Y':
		case 'y':
		{
			cout<<"You have Paid "<<total<<". \n\tThank YOU!";
			
			int count;
			fstream count1;
			count1.open("noc.txt",ios::in|ios::out);
			count1>>count;
			count1.close();
			
			fstream add2order;
			add2order.open("Orders.txt",ios::app);
			add2order<<count<<" items (Total="<<total<<")";
			add2order.close();
			
			count1.open("noc.txt",ios::trunc|ios::out);
			count1<<'0';
			count1.close();
			
			count1.open("cart.txt",ios::trunc|ios::out);
			count1.close();
			
			cout<<"\nWant to Add Something to Wishlist?(Y/N)";
			char ttt2;
			cin>>ttt2;
			switch(ttt2)
			{
				case 'Y':
				case 'y':
				{
					wishlist();
				}
				break;
				
				case 'N':
				case 'n':
				{
					cout<<"Want to Give Feedback or NOT(Y/N)?";
					cin>>ttt2;
					switch(ttt2)
					{
						case 'Y':
						case 'y':
						{
							feedback();
						}
						break;
						
						case 'N':
						case 'n':
						{
							cout<<"As you wish!!!Rab Rakha.....";
						}
						break;
						
						default:
						{
						cout<<"wrong input";
						int ccc;
						fstream fail;
				
						fail.open("failed.txt",ios::in|ios::out);
						fail>>ccc;
						fail.close();
						ccc++;
						fail.open("failed.txt",ios::trunc|ios::out);
						fail<<ccc;
						fail.close();}
					}
				}
				break;
				
				default:
				{
				cout<<"wrong input";
				int ccc;
				fstream fail;
				
				fail.open("failed.txt",ios::in|ios::out);
				fail>>ccc;
				fail.close();
				ccc++;
				fail.open("failed.txt",ios::trunc|ios::out);
				fail<<ccc;
				fail.close();
				}
			}
			
			
			
		}
		break;
		
		case 'N':
		case 'n':
		{
			cout<<"No problem!\n";
			cout<<"Want to Add Something to Wishlist?(Y/N)";
			char ttt2;
			cin>>ttt2;
			switch(ttt2)
			{
				case 'Y':
				case 'y':
				{
					wishlist();
				}
				break;
				
				case 'N':
				case 'n':
				{
					cout<<"Want to Give Feedback or NOT(Y/N)?";
					cin>>ttt2;
					switch(ttt2)
					{
						case 'Y':
						case 'y':
						{
							feedback();
						}
						break;
						
						case 'N':
						case 'n':
						{
							cout<<"As you wish!!!Rab Rakha.....";
						}
						break;
						
						default:
						cout<<"wrong input";
					}
				}
				break;
				
				default:
				cout<<"wrong input";
			}
		}
		break;
		
		default:
		cout<<"wrong input";
	}
	
	
}

void wishlist()
{
	fstream show;
	char temp;
	int ii=0;

	show.open("products.txt", ios::in | ios::out);
	cout << endl<<endl;
	
	show.get(temp);
	while (!show.eof())
	{
		cout<<temp;
		show.get(temp);
		

	}
	show.close();
	
	cout<<"\n\nYour Wishlist\n";
	show.open("wish.txt", ios::in | ios::out);
	cout << "Name ---Price"<<endl;
	
	show.get(temp);
	while (!show.eof())
	{
		cout<<temp;
		show.get(temp);
		

	}
	show.close();
	int count;
	fstream count1;
	count1.open("nop.txt",ios::in|ios::out);
	count1>>count;
	count1.close();
	
			char name1[20];
			
			cout << "\n\nEnter Product Name(you want in future): ";
			cin>>name1;
			

			{
			char id[10], cat[20], name[20], temp='a';
			int price,quan;
			fstream search;
			

			search.open("products.txt", ios::in|ios::out);

			while(temp!='\n')
			{
				search.get(temp);
			}
			
			for(int tt1=0;tt1<count;tt1++)
			{
				for(int k=0;1;k++)
				{
					search.get(id[k]);
					if(id[k]==' ')
					{
						id[k]='\0';
						break;
					}
				}
				for(int k=0;1;k++)
				{
					search.get(name[k]);
					if(name[k]==' ')
					{
						name[k]='\0';
						break;
					}
				}
				for(int k=0;1;k++)
				{
					search.get(cat[k]);
					if(cat[k]==' ')
					{
						cat[k]='\0';
						break;
					}
				}
				search>>quan;
				search>>price;
				
				if (namecheck(name,name1))
				{
					fstream add2wish;
					add2wish.open("wish.txt",ios::app);
					add2wish<<name<<" "<<price; 
					add2wish.close();
					
					ii++;	
					break;
					
				}

			}

			search.close();
			}
			if(ii==0)
			{
				cout<<"You may have entered wrong product name\n(You may check Spelling or list of Product!)\n";
				int ccc;
				fstream fail;
				
				fail.open("failed.txt",ios::in|ios::out);
				fail>>ccc;
				fail.close();
				ccc++;
				fail.open("failed.txt",ios::trunc|ios::out);
				fail<<ccc;
				fail.close();
			}
			
			cout<<"Want to add more to wishlist?(Y/N)";
			char ttt2;
			cin>>ttt2;
			switch(ttt2)
			{
				case 'Y':
				case 'y':
				{
					wishlist();
				}
				break;
				
				case 'N':
				case 'n':
				{
					cout<<"Want to Give Feedback or NOT(Y/N)?";
					cin>>ttt2;
					switch(ttt2)
					{
						case 'Y':
						case 'y':
						{
							feedback();
						}
						break;
						
						case 'N':
						case 'n':
						{
							cout<<"As you wish!!!Rab Rakha.....";
						}
						break;
						
						default:
						{
						cout<<"wrong input";
						
						int ccc;
						fstream fail;
				
						fail.open("failed.txt",ios::in|ios::out);
						fail>>ccc;
						fail.close();
						ccc++;
						fail.open("failed.txt",ios::trunc|ios::out);
						fail<<ccc;
						fail.close();
						}
					}
				}
				break;
				
				default:
				{
				
				cout<<"wrong input";
				
				int ccc;
				fstream fail;
				
				fail.open("failed.txt",ios::in|ios::out);
				fail>>ccc;
				fail.close();
				ccc++;
				fail.open("failed.txt",ios::trunc|ios::out);
				fail<<ccc;
				fail.close();
				}
			}
	
}

void feedback()
{
	char temp[3000];
	fstream feed;
	cin.ignore();
	cout<<"\nEnter the Feedback of out store....So that we can make it better:\n";
	cin>>temp;
	feed.open("feed.txt",ios::out|ios::trunc);
	
	feed.close();
	feed.open("feed.txt",ios::app);
	for(int j=0;1;j++)
	{
		if(temp[j]=='\0')
		{
			break;
		}
		feed<<(temp[j]);
		
	}
	feed<<'-';
	feed.close();
	
	
	cout<<"\nDo You want to send request or have any query?(Y/N)\n";
	char ttt;
	cin>>ttt;
	switch(ttt)
	{
		case 'Y':
		case 'y':
		{
			support();
		}
		break;
		case 'N':
		case 'n':
		{
			cout<<"Allah Hafiz!!!";
		}
		break;
		default:
		{
		cout<<"wrong input";
		int ccc;
		fstream fail;
				
		fail.open("failed.txt",ios::in|ios::out);
		fail>>ccc;
		fail.close();
		ccc++;
		fail.open("failed.txt",ios::trunc|ios::out);
		fail<<ccc;
		fail.close();
		}
	}

}

void support()
{
	
	
	
			int count=0,ii=0;
			char aaa[3000]="a";
			
			fstream count1;
			count1.open("nop.txt",ios::in|ios::out);
			count1>>count;
			count1.close();
			
			
			
			char name1[20];
			int quan1;

			cout<<"\n\nEnter the name of product(You want to enquire): ";
			cin>>name1;
			cin.ignore();

			{
			char id[10], cat[20], name[20], temp='a';
			int price,quan;
			fstream search;
			

			search.open("products.txt", ios::in|ios::out);

			while(temp!='\n')
			{
				search.get(temp);
			}
			
			for(int tt1=0;tt1<count;tt1++)
			{
				for(int k=0;1;k++)
				{
					search.get(id[k]);
					if(id[k]==' ')
					{
						id[k]='\0';
						break;
					}
				}
				for(int k=0;1;k++)
				{
					search.get(name[k]);
					if(name[k]==' ')
					{
						name[k]='\0';
						break;
					}
				}
				for(int k=0;1;k++)
				{
					search.get(cat[k]);
					if(cat[k]==' ')
					{
						cat[k]='\0';
						break;
					}
				}
				search>>quan;
				search>>price;
				
				if (namecheck(name,name1) )
				{
					
					ii++;	
					break;
					
				}

			}

			search.close();
			
			if(ii!=0)
			{
				char temp1[3000];
				cout<<"Enter Inquiry or Request: ";
				for(int i=0;i<3000;i++)
				{
					cin.get(temp1[i]);
					if(temp1[i]=='\n')
					{
						temp1[i]='\0';
						break;
					}
				}
				
				fstream add2sup;
				add2sup.open("support.txt",ios::app);
				add2sup<<name1<<"-";
				for(int i=0;i<3000;i++)
				{
					if(temp1[i]=='\0')
					{
						break;
					}
					add2sup<<temp1[i];
					
				} 
				add2sup<<"|\n";
				add2sup.close();
				cout<<"\nThank You for Feedback!";
				
				fstream nop;
				nop.open("nor.txt",ios::in|ios::out);
				nop>>count;
				nop.close();
				
				count++;
				
				nop.open("nor.txt",ios::trunc|ios::in|ios::out);
				nop<<count;
				nop.close();
				
				
				
			}
			else
			{
				cout<<"May be!You have entered wrong product";
				int ccc;
				fstream fail;
				
				fail.open("failed.txt",ios::in|ios::out);
				fail>>ccc;
				fail.close();
				ccc++;
				fail.open("failed.txt",ios::trunc|ios::out);
				fail<<ccc;
				fail.close();
			}
			}
			
}

void history()
{
	fstream his;
	
	his.open("Orders.txt",ios::in|ios::out);
	cout<<"No.OfItems---T. Price\n\n";
	char temp;
	
	while(his.get(temp))
	{
		cout<<temp;
		
	}
	his.close();
}

void requestmanage()
{
	fstream his,count1;
	int count;
	count1.open("nor.txt",ios::in|ios::out);
	count1>>count;
	count1.close();
	
	his.open("support.txt",ios::in|ios::out);
	cout<<"Name(Item)-Query\n";
	
	
	char temp1;
	his.get(temp1);
	for(int i=0;i<count;)
	{
		cout<<temp1;
		his.get(temp1);
		if(temp1=='\n')
		i++;
	}
	his.close();
	
	
	
	
	
	char name1[20],name[20],query[100]="aa",temp[10]="a",rrr[10];
	cout<<"\n\nEnter the name of product(of you want to answer query):";
	cin>>name1;
	
	fstream add,temp2;
	temp2.open("temp.txt",ios::trunc|ios::out);
	
	temp2.close();
	
	
	add.open("support.txt",ios::in|ios::out);
	for(int i=0;i<count;i++)
	{
	
		for(int k=0;1;k++)
		{
			add.get(name[k]);
			if(name[k]=='-')
			{
				name[k]='\0';
				break;
			}
		}
		
		for(int k=0;1;k++)
		{
			add.get(query[k]);
			if(query[k]=='|')
			{
				
				break;
			}
		}
		
		
		
		
		
		if(namecheck(name,name1))
		{
			add.get(temp[0]);	
			
			if(temp[0]=='\n')
			{
				
				cout<<"Enter Response: ";
				cin>>temp;
			}
				
			fstream add2temp;	
				
			add2temp.open("temp.txt",ios::app);
			add2temp<<name<<"-"<<query<<temp<<endl;
			add2temp.close();
		}
		else
		{
			for(int i=0;1;i++)
			{
			
					
				if(temp[i]=='\n')
				{
					break;
				}
				add.get(temp[i]);
			
			
			}
			fstream add2temp;
			if(i==(count-1))
			{
				for (int i = 0; i < 10; i++) 
				{
					temp[i] = '\0';
				}
			}
			
			add2temp.open("temp.txt",ios::app);
			add2temp<<name<<"-"<<query<<temp;
			add2temp.close();
		}
	}
	
	add.close();
	
	fstream search,addf;
	char temppp;
	
	search.open("temp.txt", ios::in|ios::out);
	
	addf.open("support.txt",ios::trunc|ios::out);
	addf.close();
	
	
	while(search.get(temppp))
	{
		fstream add2cart;
					
		add2cart.open("support.txt",ios::app);
		add2cart<<temppp;
		add2cart.close();
		
		
	}

	search.close();
	
	cout<<"Query Answered!!!\n\n";
	
}
void inventorymanage()
{
	cout<<"Inventory....\n";
	char temp1;
	
	fstream show;
	show.open("products.txt", ios::in | ios::out);
	cout << endl;
	
	show.get(temp1);
	while (!show.eof())
	{
		cout<<temp1;
		show.get(temp1);
		

	}
	show.close();
	
	cout<<"\n\nYou want to:";
	cout<<"\n1. Add to Catalog";
	cout<<"\n2. Edit in Catalog";
	cout<<"\n3. Delete from Catalog\n";
	int temp;
	cin>>temp;
	switch(temp)
	{
		case 1:
		{
			char id1[10], cat1[20], name1[20],id[10], cat[20], name[20],temppp='a';
			int price1,quan1,price,quan,ii=0,count;
			
			fstream nop;
			nop.open("nop.txt",ios::in|ios::out);
			nop>>count;
			nop.close();
			
			cin.ignore();
			cout<<"Enter the ID of Product: ";
			cin>>id1;
			cout<<"Enter the Name of Product: ";
			cin>>name1;
			cout<<"Enter the Category of Product: ";
			cin>>cat1;
			cout<<"Enter the price of Product: ";
			cin>>price1;
			cout<<"Enter the Quantity of Product: ";
			cin>>quan1;
			
			
			fstream search;
			
			search.open("products.txt", ios::in|ios::out);

			while(temppp!='\n')
			{
				search.get(temppp);
			}
			
			for(int tt1=0;tt1<count;tt1++)
			{
				for(int k=0;1;k++)
				{
					search.get(id[k]);
					if(id[k]==' ')
					{
						id[k]='\0';
						break;
					}
				}
				for(int k=0;1;k++)
				{
					search.get(name[k]);
					if(name[k]==' ')
					{
						name[k]='\0';
						break;
					}
				}
				for(int k=0;1;k++)
				{
					search.get(cat[k]);
					if(cat[k]==' ')
					{
						cat[k]='\0';
						break;
					}
				}
				search>>quan;
				search>>price;
				search.get(temppp);
				
				if (namecheck(name,name1))
				{
					
					ii++;	
					break;
					
				}

			}

			search.close();
			
			if(ii==0)
			{
				
					
					fstream add2temp;
						
					add2temp.open("products.txt",ios::app);
					add2temp<<id1<<" "<<name1<<" "<<cat1<<" "<<quan1<<" "<<price1;
					add2temp.close();
					
					nop.open("nop.txt",ios::in|ios::out);
					nop>>count;
					nop.close();
					
					count++;
					
					nop.open("nop.txt",ios::trunc|ios::in|ios::out);
					nop<<count;
					nop.close();
					
					cout<<"Product Added Successfully....";

				

			}
			else
			{
				cout<<"Product Already Exsists...";
				if(namecheck(id,id1))
				cout<<"\nThe Product is saved with another ID";
				cout<<"\n\nNote!Please Visit Upadte option";
			}
			
			
		}
		break;
		case 2:
		{
			char id1[10], cat1[20], name1[20],id[10], cat[20], name[20],temppp='a';
			int pchange=0,price1,quan1,price,quan,count,ch;
			int ii=0;
			fstream nop;
			nop.open("nop.txt",ios::in|ios::out);
			nop>>count;
			nop.close();
			
			
			cout<<"Enter the Name of Product(You want to edit): ";
			cin>>name1;
			
			cout<<"Enter the Quantity (You want to update): ";
			cin>>quan1;
			
			cout<<"Enter the Updated price: ";
			cin>>price1;
			
			fstream search;
			
			search.open("products.txt", ios::in|ios::out);
			
			fstream addf;
			addf.open("temp.txt",ios::in|ios::out|ios::trunc);
			
			addf<<"ID Name Category Quantity Price";
			addf.close();

			while(temppp!='\n')
			{
				search.get(temppp);
			}
			
			for(int tt1=0;tt1<count;tt1++)
			{
				
				for(int k=0;1;k++)
				{
					search.get(id[k]);
					if(id[k]==' ')
					{
						id[k]='\0';
						break;
					}
				}
				
				for(int k=0;1;k++)
				{
					search.get(name[k]);
					if(name[k]==' ')
					{
						name[k]='\0';
						break;
					}
				}
				for(int k=0;1;k++)
				{
					search.get(cat[k]);
					if(cat[k]==' ')
					{
						cat[k]='\0';
						break;
					}
				}
				search>>quan;
				search>>price;
				search.get(temppp);
				
				if (namecheck(name,name1))
				{
					
					ii++;	
					fstream add2temp;
					
					add2temp.open("temp.txt",ios::app);
					add2temp<<endl<<id<<" "<<name<<" "<<cat<<" "<<quan1<<" "<<price1;
					add2temp.close();	
					
					if(price!=price1)
					{
					pchange++;
					ch=price1;
					}
				}
				else
				{
				fstream add2temp;
					
				add2temp.open("temp.txt",ios::app);
				add2temp<<endl<<id<<" "<<name<<" "<<cat<<" "<<quan<<" "<<price;
				add2temp.close();
				}
			}

			search.close();
			
			
			if(ii!=0)
			{
							
					temppp='a';
					search.open("temp.txt", ios::in|ios::out);

					while(temppp!='\n')
					{
						search.get(temppp);
					}
					
					
					addf.open("products.txt",ios::in|ios::out|ios::trunc);
					
					addf<<"ID Name Category Quantity Price\n";
					addf.close();
					
					for(int tt1=0;tt1<count;tt1++)
					{
						for(int k=0;1;k++)
						{
							search.get(id[k]);
							if(id[k]==' ')
							{
								id[k]='\0';
								break;
							}
						}
						for(int k=0;1;k++)
						{
							search.get(name[k]);
							if(name[k]==' ')
							{
								name[k]='\0';
								break;
							}
						}
						for(int k=0;1;k++)
						{
							search.get(cat[k]);
							if(cat[k]==' ')
							{
								cat[k]='\0';
								break;
							}
						}
						search>>quan;
						search>>price;
						search.get(temppp);
						
						
						fstream add2temp;	
						add2temp.open("products.txt",ios::app);
						add2temp<<id<<" "<<name<<" "<<cat<<" "<<quan<<" "<<price<<temppp;
						add2temp.close();

					}

					search.close();
					
					////////////////////////
					if(pchange!=0)
					{
						fstream search;
						search.open("cart.txt", ios::in|ios::out);
						fstream addf;
						addf.open("temp.txt",ios::trunc|ios::out);
						
						addf.close();
							char aaa[3000]="a",temp2;
							fstream count1;
							count1.open("noc.txt",ios::in|ios::out);
							count1>>count;
							count1.close();
							
							
							count1.open("temp.txt",ios::trunc|ios::out);
							
							count1.close();
							
							
							//search.get(temp2);
							for(int tt1=0;tt1<count;tt1++)
							{
								search.get(temppp);
								for(int k=0;1;k++)
								{	
									
									search.get(name[k]);
									if(name[k]==' ')
									{
										name[k]='\0';
										break;
									}
									
								}
								
								
								search>>quan;
								search>>temp2;
								search>>price;
								
								if (namecheck(name,name1))
								{
									
									price=ch;	
								
									
								}
								fstream add2temp;
									
								add2temp.open("temp.txt",ios::app);
								add2temp<<endl<<name<<" "<<quan<<"*"<<price;
								add2temp.close();
								
							}

						search.close();
						
						search.open("temp.txt", ios::in|ios::out);

						addf.open("cart.txt",ios::trunc|ios::out);
						
						addf.close();
						
						for(int tt1=0;tt1<count;tt1++)
						{
							search.get(temppp);
							for(int k=0;1;k++)
							{	
								
								search.get(name[k]);
								if(name[k]==' ')
								{
									name[k]='\0';
									break;
								}
								
							}
							
							
							search>>quan;
							search>>temp2;
							search>>price;
							
							fstream add2cart;
										
							add2cart.open("cart.txt",ios::app);
							add2cart<<endl<<name<<" "<<quan<<"*"<<price;
							add2cart.close();

						}

						search.close();
					}
			
					
				
				
				cout<<"Product Updated in Stock.....";
				

				

			}
			else
			{
				cout<<"Product not Found";
			}
			
		}
		break;
		case 3:
		{
			char id1[10], cat1[20], name1[20],id[10], cat[20], name[20],temppp='a';
			int pchange=0,price1,quan1,price,quan,count,ch;
			int ii=0;
			fstream nop;
			nop.open("nop.txt",ios::in|ios::out);
			nop>>count;
			nop.close();
			
			
			cout<<"Enter the Name of Product(You want to delete): ";
			cin>>name1;
			
			fstream search;
			
			search.open("products.txt", ios::in|ios::out);
			
			fstream addf;
			addf.open("temp.txt",ios::in|ios::out|ios::trunc);
			
			addf<<"ID Name Category Quantity Price";
			addf.close();

			while(temppp!='\n')
			{
				search.get(temppp);
			}
			
			for(int tt1=0;tt1<count-1;tt1++)
			{
				
				for(int k=0;1;k++)
				{
					search.get(id[k]);
					if(id[k]==' ')
					{
						id[k]='\0';
						break;
					}
				}
				
				for(int k=0;1;k++)
				{
					search.get(name[k]);
					if(name[k]==' ')
					{
						name[k]='\0';
						break;
					}
				}
				for(int k=0;1;k++)
				{
					search.get(cat[k]);
					if(cat[k]==' ')
					{
						cat[k]='\0';
						break;
					}
				}
				search>>quan;
				search>>price;
				search.get(temppp);
				
				if (namecheck(name,name1))
				{
					
					ii++;	
					fstream add2temp;
					
					pchange++;
					ch=0;
					
				}
				else
				{
				fstream add2temp;
					
				add2temp.open("temp.txt",ios::app);
				add2temp<<endl<<id<<" "<<name<<" "<<cat<<" "<<quan<<" "<<price;
				add2temp.close();
				}
			}

			search.close();
			
			
			if(ii!=0)
			{
							
					temppp='a';
					search.open("temp.txt", ios::in|ios::out);

					while(temppp!='\n')
					{
						search.get(temppp);
					}
					
					
					addf.open("products.txt",ios::in|ios::out|ios::trunc);
					
					addf<<"ID Name Category Quantity Price";
					addf.close();
					
					for(int tt1=0;tt1<count;tt1++)
					{
						for(int k=0;1;k++)
						{
							search.get(id[k]);
							if(id[k]==' ')
							{
								id[k]='\0';
								break;
							}
						}
						for(int k=0;1;k++)
						{
							search.get(name[k]);
							if(name[k]==' ')
							{
								name[k]='\0';
								break;
							}
						}
						for(int k=0;1;k++)
						{
							search.get(cat[k]);
							if(cat[k]==' ')
							{
								cat[k]='\0';
								break;
							}
						}
						search>>quan;
						search>>price;
						search.get(temppp);
						
						
						fstream add2temp;	
						add2temp.open("products.txt",ios::app);
						add2temp<<endl<<id<<" "<<name<<" "<<cat<<" "<<quan<<" "<<price;
						add2temp.close();

					}

					search.close();
					
					////////////////////////
					if(pchange!=0)
					{
						fstream search;
						search.open("cart.txt", ios::in|ios::out);
						fstream addf;
						addf.open("temp.txt",ios::trunc|ios::out);
						
						addf.close();
							char aaa[3000]="a",temp2;
							fstream count1;
							count1.open("noc.txt",ios::in|ios::out);
							count1>>count;
							count1.close();
							
							
							count1.open("temp.txt",ios::trunc|ios::out);
							
							count1.close();
							
							
							//search.get(temp2);
							for(int tt1=0;tt1<count;tt1++)
							{
								search.get(temppp);
								for(int k=0;1;k++)
								{	
									
									search.get(name[k]);
									if(name[k]==' ')
									{
										name[k]='\0';
										break;
									}
									
								}
								
								
								search>>quan;
								search>>temp2;
								search>>price;
								
								if (namecheck(name,name1))
								{
									
									price=ch;	
								
									
								}
								fstream add2temp;
									
								add2temp.open("temp.txt",ios::app);
								add2temp<<endl<<name<<" "<<quan<<"*"<<price;
								add2temp.close();
								
							}

						search.close();
						
						search.open("temp.txt", ios::in|ios::out);

						addf.open("cart.txt",ios::trunc|ios::out);
						
						addf.close();
						
						for(int tt1=0;tt1<count;tt1++)
						{
							search.get(temppp);
							for(int k=0;1;k++)
							{	
								
								search.get(name[k]);
								if(name[k]==' ')
								{
									name[k]='\0';
									break;
								}
								
							}
							
							
							search>>quan;
							search>>temp2;
							search>>price;
							
							fstream add2cart;
										
							add2cart.open("cart.txt",ios::app);
							add2cart<<endl<<name<<" "<<quan<<"*"<<price;
							add2cart.close();

						}

						search.close();
					}
					
					fstream nop;
					nop.open("nop.txt",ios::in|ios::out);
					nop>>count;
					nop.close();
					
					count--;
					
					nop.open("nop.txt",ios::trunc|ios::out|ios::in);
					nop<<count;
					nop.close();
					
					
			
					
				
				
				cout<<"Product Deleted from Stock.....";
				

				

			}
			else
			{
				cout<<"Product not Found";
			}
			
		}
		break;
		default:
		{
		cout<<"wrong input";
		
		int ccc;
		fstream fail;
				
		fail.open("failed.txt",ios::in|ios::out);
		fail>>ccc;
		fail.close();
		ccc++;
		fail.open("failed.txt",ios::trunc|ios::out);
		fail<<ccc;
		fail.close();
		}
	}
}
void lowstock()
{
	cout<<"Alert!\n\n";
	
	char id1[10], cat1[20], name1[20],id[10], cat[20], name[20],temppp='a';
			int pchange=0,price1,quan1,price,quan,count,ch;
			int ii=0;
	
	fstream nop;
			nop.open("nop.txt",ios::in|ios::out);
			nop>>count;
			nop.close();
			
			
			fstream search;
			
			search.open("products.txt", ios::in|ios::out);

			while(temppp!='\n')
			{
				search.get(temppp);
			}
			
			for(int tt1=0;tt1<count;tt1++)
			{
				for(int k=0;1;k++)
				{
					search.get(id[k]);
					if(id[k]==' ')
					{
						id[k]='\0';
						break;
					}
				}
				for(int k=0;1;k++)
				{
					search.get(name[k]);
					if(name[k]==' ')
					{
						name[k]='\0';
						break;
					}
				}
				for(int k=0;1;k++)
				{
					search.get(cat[k]);
					if(cat[k]==' ')
					{
						cat[k]='\0';
						break;
					}
				}
				search>>quan;
				search>>price;
				search>>temppp;
				
				if (quan<=5)
				{
					
					cout<<"The Product \'"<<name<<"\' is less in stock.\n";
					cout<<"Please Update!";	
					
				}

			}

			search.close();
			
			
	
}
void contributions()
{}
void otp()
{
	cout<<"Let confirm by otp send to you in file";
	srand(time(0));
	int otp;
	otp=rand()%1000000;
	fstream enter;
	enter.open("otp.txt",ios::trunc|ios::out);
	enter<<otp;
	enter.close();
	
	int otp1;
	cout<<"\n\nEnter OTP: ";
	cin>>otp1;
	
	if(otp1==otp)
	{
		cout<<"\nSuccessfully logged in as ADMIN!!!\n";
		
		admin();
	}
	else
	{
		cout<<"\nSorry!Ap Admin nahi ho sakte.....!";
	}
}

void admin()
{
	cout<<"\nSelect Option: ";
	cout<<"\n1. Remove Customer";
	cout<<"\n2. Add Customer";
	cout<<"\n3. ADD Promotional Codes";
	cout<<"\n4. Actiivity Logs";
	cout<<"\n5. Audit Trail";
	cout<<"\n6. Send Notification&Announcments\n";
	int lala;
	cin>>lala;
	switch(lala)
	{
		case 1:
		{
			
			char name[100], pass[50];
			cin.ignore();

			cout << "Enter UserName: ";
			
			cin>>name;
			
			

			int i = 0;
			char name1[100],pass1[50];
			int reg;
			
			fstream log,no;
			log.open("login.txt", ios::out|ios::in);
			no.open("noreg.txt",ios::out|ios::in);
			no>>reg;
			no.close();
			
			fstream add2temp;
			add2temp.open("temp.txt",ios::trunc|ios::out);
			
			add2temp.close();

			for (int j = 0; j<reg; j++)
			{
				for(int k=0;1;k++)
				{
					log.get(name1[k]);
					if(name1[k]=='-')
					{
						name1[k]='\0';
						break;
					}
				}
				
				
				for(int k=0;1;k++)
				{
					log.get(pass1[k]);
					if(pass1[k]=='\n')
					{
						pass1[k]='\0';
						break;
					}
				}
				
				
				
				if (namecheck(name,name1))
				{
						i++;
				}
				else
				{
					
					add2temp.open("temp.txt",ios::app);
					add2temp<<name1<<"-"<<pass1<<endl;
					add2temp.close();
				}
					
			}
			log.close();
			
			no.open("noreg.txt",ios::out|ios::in);
				no>>reg;
				no.close();
				reg--;
				no.open("noreg.txt",ios::out|ios::trunc);
				no<<reg;
				no.close();

			if (i != 0)
			{
				
				
			add2temp.open("login.txt",ios::trunc|ios::out);
			
			add2temp.close();

			log.open("temp.txt", ios::out|ios::in);
			for (int j = 0; j<reg; j++)
			{
				for(int k=0;1;k++)
				{
					log.get(name1[k]);
					if(name1[k]=='-')
					{
						name1[k]='\0';
						break;
					}
				}
				
				
				for(int k=0;1;k++)
				{
					log.get(pass1[k]);
					if(pass1[k]=='\n')
					{
						pass1[k]='\0';
						break;
					}
				}
				
				
					
					add2temp.open("login.txt",ios::app);
					add2temp<<name1<<"-"<<pass1<<endl;
					add2temp.close();
					
					log.open("ActivityLogs.txt",ios::app);
					log<<"Customer removed by admin\n";
					log.close();
					
			}
			log.close();
				
				
			}
			else
			{
				cout << "\nCustomer not found.....\n";
			}
		}
		break;
		case 2:
		{
			char name[100], pass[50],temp;
			cin.ignore();

			cout << "Enter full name of Customer: ";
			for(int i=0;1;i++)
			{
				cin.get(name[i]);
				if(name[i]=='\n')
				{
					name[i]='\0';
					break;
				}
			}
			

			cout << "Enter the password: ";
			for(int i=0;1;i++)
			{
				cin.get(pass[i]);
				if(pass[i]=='\n')
				{
					pass[i]='\0';
					break;
				}
			}
			

			int i = 0;
			char name1[100],pass1[50];
			int reg;
			
			fstream log,no;
			log.open("login.txt", ios::out|ios::in);
			
			no.open("noreg.txt",ios::out|ios::in);
			no>>reg;
			no.close();

			for (int j = 0; j<reg; j++)
			{
				for(int k=0;1;k++)
				{
					log.get(name1[k]);
					if(name1[k]=='-')
					{
						name1[k]='\0';
						break;
					}
				}
				
				for(int k=0;1;k++)
				{
					log.get(pass1[k]);
					if(pass1[k]=='\n')
					{
						pass1[k]='\0';
						break;
					}
				}
				
				
				
				
				if (namecheck(name,name1))
					i++;
					
			}
			log.close();
			if(i==0)
			{
				log.open("login.txt",ios::app);
				for(int i=0;1;i++)
				{
					if(name[i]=='\0')
					break;
					log<<name[i];
					
				}
				log<<'-';
				for(int i=0;1;i++)
				{
					if(pass[i]=='\0')
					break;
					log<<pass[i];
					
				}
				log<<endl;
				log.close();
				cout<<"User Added Successfully.....";
				reg++;
				no.open("noreg.txt",ios::out|ios::in);
				no<<reg;
				no.close();
				
			}
			else
				cout<<"User Already Exsists.....";
				
			
			log.open("ActivityLogs.txt",ios::app);
			log<<"Customer added by admin\n";
			log.close();
			
		}
		break;
		case 3:
		{
			fstream show;
			show.open("promo.txt",ios::in|ios::out);
			char temp;
			show.get(temp);
			while(!show.eof())
			{
				cout<<temp;
				show.get(temp);
			}
			show.close();
			
			cout<<endl;
			
			cout<<"1. Add Promotional Code\n";
			cout<<"2. Remove Promotional Code\n";
			int temp22;
			cin>>temp22;
			
			switch(temp22)
			{
				case 1:
				{
					float dis;
					int count;
					fstream opro;
					opro.open("promo.txt",ios::app);
					char chhh[30];
					cout<<"Enter new PromoCode: ";
					cin>>chhh;
					cout<<"Enter Discount(e.g. 40% as 0.4)";
					cin>>dis;
					opro<<chhh<<"-"<<dis<<endl;
					
					opro.close();
					
					fstream count1;
					count1.open("nopro.txt",ios::in|ios::out);
					count1>>count;
					count1.close();
					count++;
					count1.open("nopro.txt",ios::trunc|ios::out);
					count1<<count;
					count1.close();
					cout<<"\nPromotion code Added!";
					
				}
				break;
				case 2:
				{	
					int count;
					float dis;
					fstream count1;
					count1.open("nopro.txt",ios::in|ios::out);
					count1>>count;
					count1.close();
					
					fstream opo;
					opo.open("temp.txt",ios::trunc|ios::out);
					
					opo.close();
					
					char chhh1[30],tempppp;
					cout<<"Enter the code (you want to delete): ";
					cin>>chhh1;
					fstream opro;
					opro.open("promo.txt",ios::in|ios::out);
					char chhh[30];
					for(int j=0;j<count;j++)
					{
						for(int i=0;1;i++)
						{
							
							opro.get(chhh[i]);
							if(chhh[i]=='-')
							{
								chhh[i]='\0';
								break;
							}
						}
						opro<<dis;
						opro.get(tempppp);
						if(!namecheck(chhh,chhh1))
						{
							opo.open("temp.txt",ios::app);
							opo<<chhh<<"-"<<dis<<endl;
							opo.close();
							
						}
					}
					opro.close();
					cout<<"\nPromotion code Deleted";
					count1.open("nopro.txt",ios::in|ios::out);
					count1>>count;
					count1.close();
					count--;
					count1.open("nopro.txt",ios::trunc|ios::out);
					count1<<count;
					count1.close();
					
					opro.open("temp.txt",ios::in|ios::out);
					opo.open("promo.txt",ios::trunc|ios::out);
					
					opo.close();
					for(int j=0;j<count;j++)
					{
						for(int i=0;1;i++)
						{
							
							opro.get(chhh[i]);
							if(chhh[i]=='\n')
							break;
						}
						opo.open("promo.txt",ios::app);
						opo<<chhh;
						opo.close();
						
					}
					opro.close();
					
					
					opro.close();
					
				
				
				}
				break;
				default:
				{
				cout<<"wrong input";
				
				int ccc;
				fstream fail;
				
				fail.open("failed.txt",ios::in|ios::out);
				fail>>ccc;
				fail.close();
				ccc++;
				fail.open("failed.txt",ios::trunc|ios::out);
				fail<<ccc;
				fail.close();
				}
				
			}
			
			
		}
		break;
		case 4:
		{
			cout<<"\nACTIVITY LOGS";
			int ccc;
			fstream fail;
			
			fail.open("failed.txt",ios::in|ios::out);
			fail>>ccc;
			fail.close();
			if(ccc!=0)
			{
				cout<<"\n\nThere is some ununsual behavior of user on you application\n";
				cout<<"There are "<<ccc<<" numbers of unauthorized actions ";
				cout<<"\nIt may be suspicious";
			}
			else
			{
			cout<<"\n\nFree of Worries! No suspicious activity";
			}
			
			
		}
		break;
		
		case 5:
		{
			cout<<"\n\nThese are the some potential changes in recent times";
			cout<<"\nThese are listed below:\n";
			
			fstream show;
			show.open("ActivityLogs.txt",ios::in|ios::out);
			char temp;
			show.get(temp);
			while(!show.eof())
			{
				cout<<temp;
				show.get(temp);
			}
			show.close();
			
			
			
		}
		break;
		case 6:
		{
			notification();
		}
		break;
		default:
		{
		cout<<"wrong input";
		
		int ccc;
		fstream fail;
				
		fail.open("failed.txt",ios::in|ios::out);
		fail>>ccc;
		fail.close();
		ccc++;
		fail.open("failed.txt",ios::trunc|ios::out);
		fail<<ccc;
		fail.close();
		}
	}
}
void feedbackresponse()
{

	cout<<"Feedback.......\n\n";
	fstream show;
	show.open("feed.txt",ios::in|ios::out);
	char temp;
	show.get(temp);
	while(!show.eof())
	{
		cout<<temp;
		show.get(temp);
	}
	show.close();
	cin.ignore();
	char feed[50];
	cout<<"\n\nEnter response to feedback:";
	
	for(int i=0;1;i++)
	{
		cin.get(feed[i]);
		if(feed[i]=='\n')
		{
			feed[i]='\0';
			break;
		}
	}
	
	show.open("feed.txt",ios::app|ios::out);
	
	show<<feed<<endl;
	show.close();
	
}
void notification()
{
	char noti[100];
	cout<<"Enter Notification: ";
	cin.ignore();
	for(int i=0;1;i++)
	{
		cin.get(noti[i]);
		if(noti[i]=='\n')
		{
			noti[i]='\0';
			break;
		}
	}
	
	fstream add;
	add.open("noti.txt",ios::trunc|ios::out);
	add.close();
	
	add.open("noti.txt",ios::app);
	add<<noti;
	
	add.close();
	
	cout<<"Notification Sent!!!";
	
	
}

int namecheck(char name[], char name1[])
{
	int j = 0;
	for (int i = 0;1; i++)
	{
		
		if (name1[i] == '\0')
			break;
		j++;
	}
	int k = 0;
	for (int i = 0; i < j; i++)
	{
		if (name[i] == name1[i])
			k++;
	}
	if (k == j)
		return 1;
	else
		return 0;
}

