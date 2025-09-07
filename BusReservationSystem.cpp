#include<iostream>
#include<string>
using namespace std;
class driver
{
	private:
	string d_name;
	int d_id;
	int d_no;
	public:
	driver(string n,int id,int no)	
	{
		string d_name=n;
		int d_id=id;
		int d_no=no;
	}
	void get_info()
	{
		cout<<"Enter Drivers Name : \n";
		cin>>d_name;
		cout<<"Enter Drivers ID : \n";
		cin>>d_id;
		cout<<"Enter Drivers Number : \n";
		cin>>d_no;
	}
	void show_info()
	{
		cout<<"Enter Drivers Name :"<<d_name<<endl;
		cout<<"Enter Drivers ID :"<<d_id<<endl;
		cout<<"Enter Drivers Number : "<<d_no<<endl;
	}
};
class bus
{	
	private:
	string bus_type;
	string busTicket;
	int seatNo;
	
	public:
	driver* D;
	void add_res()
	{
		cout<<"Bus Name :"<<endl;
		cin>>bus_type;
		cout<<"Bus Ticket :"<<endl;
		cin>>busTicket;;
		cout<<"Bus Seat Number :"<<endl;
		cin>>seatNo;
	}
	void show_res()
	{
		cout<<"Bus Name :"<<bus_type<<endl;
		cout<<"Bus Ticket :"<< busTicket <<endl;
		cout<<"Bus Seat Number :"<<seatNo<<endl;
	}
};
class luxiriousBus:public bus
{
	public:
	int wifi_pass;
	int ac_no;
	int sofa_seats;
	
	luxiriousBus(int wifi,int Ac,int Sofas)
	{
		int wifi_pass=wifi;
		int ac_no=Ac;
		int sofa_seats=Sofas;
	}
	void getdata()
	{
		cout<<"Wifi Password :"<<endl;
		cin>>wifi_pass;
		cout<<"Number of Air Conditioners :"<<endl;
		cin>>ac_no;
		cout<<"Number Of Sofa Seats :"<<endl;
		cin>>sofa_seats;
	}
	void showdata()
	{
		cout<<"Wifi Password :"<<wifi_pass<<endl;
		cout<<"Number of Air Conditioners :"<<ac_no<<endl;
		cout<<"Number Of Sofa Seats :"<<sofa_seats<<endl;
	}
};
class economicalBus:public bus
{
	public:
	int seats;
	int no_of_fans;
	economicalBus(int x,int fans)
	{
		int seats = x;
		int no_of_fans=fans;
	}
	void getdata()
	{
		cout<<"Number of Fans :"<<endl;
		cin>>no_of_fans;
		cout<<"Number Of Normal Seats :"<<endl;
		cin>>seats;
	}
	void showdata()
	{
		cout<<"Number of Fans :"<<no_of_fans<<endl;
		cout<<"Number Of Normal Seats :"<<seats<<endl;
	}
};
class ticket
{
	private:
	int ticketBooking_id;
	int ticketBooking_date;
	public:
		ticket(int t_id,int date)
		{
			int ticketBooking_id=t_id;
			int ticketBooking_date=date;
		}
	void add_ticket()
	{
		cout<<"Enter Ticket Booking ID : \n";
		cin>>ticketBooking_id;
		cout<<"Enter Ticket Booking Date : \n";
		cin>>ticketBooking_date;
	}
};
class passenger
{
	
	private:
	int p_id;
	string p_name;
	string p_email;
	string p_address;
	public:
	ticket* T;
	passenger(int id,string p_name,string p_email,string p_address)
	{
		int p_id= id;
		std::string p_name= p_name;
		std::string p_email= p_email;
		std::string p_adress= p_address;
	}
	void getinfo()
	{
		cout<<"Enter Passenger ID : \n";
		cin>>p_id;
		cout<<"Enter Passenger Name : \n";
		cin>>p_name;
		cout<<"Enter Passenger Email : \n";
		cin>>p_email;
		cout<<"Enter Passenger Address : \n";
		cin>>p_address;

	}
	void showinfo()
	{
		cout<<"Enter Passenger ID : "<<p_id<<endl;
		cout<<"Enter Passenger Name : "<<p_name<<endl;;
		cout<<"Enter Passenger Email : "<<p_email<<endl;
		cout<<"Enter Passenger Address : "<<p_address<<endl;
	}
};
class busReservation
{
	private:
		int admin_ph_no;
        string admin_name;
        string office_name;
        
    public: 
    void get(){
        cout<<"Enter Admin Phone Number :"<<endl;
        cin>>admin_ph_no;
        cout<<"Enter Admin Name :"<<endl;
        cin>>admin_name;
        cout<<"Enter Office Name :"<<endl;
        cin>>office_name;
    }
    void show()
    {
        cout<<"Enter Admin Phone Number :"<<admin_ph_no<<endl;;
        cout<<"Enter Admin Name :"<<admin_name<<endl;
        cout<<"Enter Office Name :"<<office_name<<endl;
        
    }
};
int main()
{
	busReservation R;
    R.get();
    R.show();

    return 0;

}