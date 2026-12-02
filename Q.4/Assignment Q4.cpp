#include <iostream>
using namespace std;
int main()
{
	string name;
	int membership, product_catagory, price;
	int quantity, payment_method;
    int delivery, remaining, points;
    float bill, membership_dis=0, catagory_dis=0, discount_add=0, delivery_charges=0;
    int payment_dis=0, processing_fee=0, final_bill;
	cout<<"\t\t\t SMART E-COMMERCE CHECKOUT SYSTEM";
	cout<<"\nEnter Customer Name:";
	cin>>name;
	cout<<"\nEnter Customer Membership type:";
	cout<<"\nEnter 1 for Regular customer:";
	cout<<"\nEnter 2 for Silver customer:";
	cout<<"\nEnter 3 for Gold customer:";
	cout<<"\nEnter 4 for Platinum:";
	cin>>membership;
	cout<<"\nEnter Product Catagory:";
	cout<<"\nEnter 1 for Electronics:";
	cout<<"\nEnter 2 for Clothing:";
	cout<<"\nEnter 3 for Grocery:";
	cout<<"\nEnter 4 for Furniture:";
	cin>>product_catagory;
	cout<<"\nEnter product price:";
	cin>>price;
	cout<<"\nEnter Quantity:";
	cin>>quantity;
	cout<<"\nEnter Payment Method:";
	cout<<"1= Cash on Deliverey, 2=  Credit/Debit Card,3= Bank Transfer,4= Mobile Wallet"<<endl;
	cin>>payment_method;
	cout<<"\nEnter Delivery Location:";
	cout<<"1=Same City, 2= Other City, 3= International";
	cin>>delivery;
	bill=price*quantity;
	switch(membership)
	{
		case 1:
			membership_dis=0;
			break;
		case 2:
			membership_dis=bill*0.05;
			break;
		case 3:
			membership_dis=bill*0.10;
			break;
		case 4:
			membership_dis=bill*0.15;
			break;
		default:
			cout<<"\nInvalid Membership Type";
	}
	remaining=bill-membership_dis;
	switch(product_catagory)
	{
		case 1:
			catagory_dis=remaining*0.05;
			break;
		case 2:
			catagory_dis=remaining*0.10;
			break;
		case 3:
			catagory_dis=remaining*0.03;
			break;
		case 4:
			catagory_dis=remaining*0.07;
			break;
		default:
			cout<<"\nInvalid Product Catagory";
	}
	remaining=remaining-catagory_dis;
	if(price>=100000)
	{
		discount_add=remaining*0.05;
	}
	else if(price>=50000&&price<100000)
	{
		discount_add=remaining*0.03;
	}
	else
	{
		discount_add=0;
	}
	remaining=remaining-discount_add;
	switch(delivery)
	{
		case 1:
			delivery_charges=300;
			break;
		case 2:
			delivery_charges=700;
				break;
		case 3:
			delivery_charges=3000;
			break;
		default:
			cout<<"\n Invalid Delivery Location";
	}
	final_bill=remaining+delivery_charges;
	switch(payment_method)
	{
		case 1:
			processing_fee=200;
			break;
		case 2:
			processing_fee=0;
			break;
		case 3:
			if(final_bill>=20000)
			{
				payment_dis=500;
			}
			break;
		case 4:
			payment_dis=final_bill*0.02;
			break;
	}
	final_bill=final_bill-payment_dis+processing_fee;
	if(final_bill>100000)
	{
		points=1000;
	}
	else if(final_bill>=50000&&final_bill<100000)
	{
		points=500;
	}
	else
	{
		points=100;
	}
	cout<<"\t\t\t SMART E-COMMERCE CHECKOUT SYSTEM"<<endl;
	cout<<"Customer Name:"<<name<<endl;
	cout<<"Product Price:"<<price<<endl;
	cout<<"Quantity:"<<quantity<<endl;
	cout<<"Actual BILL:"<<bill<<endl;
	cout<<"Membership Discount:"<<membership_dis<<endl;
	cout<<"Catagory Discount:"<<catagory_dis<<endl;
	cout<<"Additional Discount:"<<discount_add<<endl;
	cout<<"Delivery Charges:"<<delivery_charges<<endl;
	cout<<"Payment Discount:"<<payment_dis<<endl;
	cout<<"Processing Fee:"<<processing_fee<<endl;
	cout<<"============================="<<endl;
	cout<<"Final Bill Payment: Rs. "<<final_bill<<endl;
	cout<<"Loyalty Points:"<<points<<endl;
	cout<<"============================="<<endl;
	return 0;
	
}