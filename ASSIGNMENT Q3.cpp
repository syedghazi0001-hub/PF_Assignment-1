#include<iostream>
#include<string>
using namespace std;
int main(){
	cout<<"\t\t\tSMART HOSPITAL MANAGEMENT SYSTEM";
	string name,priority;
	int age,category,department,lab_test,stay,category_discount,total_bill,discounted_ammount,severity,insurance,consultation_fee,corporate_discount,lab_charge,stay_bill,insurance_coverage,total;
	cout<<"\nEnter patient's name: \n";
	getline(cin,name);
	cout<<"Enter patient's age: \n";
	cin>>age;
	do{
		cout<<"Select appointment category:\n1- Genral Patient\n2- Emergency Patient\n3- Corporate Patient\n";
	cin>>category;
	}while(category>3||category<1);

    if(category==2){
    	do{
		cout<<"Enter Emergency severity: \n1-critical\t2-serious\t3-stable.\n";
		cin>>severity;
	}while(severity>3||severity<1);
	}
	do{
		cout<<"Select medical department:\n1- General Medicine\t Rs.2000\n2- Cardiology\t\t Rs.5000\n3- Neurology\t\t Rs.4500\n4- Orthopedics\t\t Rs.3500\n5- Peditatrics\t\t Rs.2500\n";
	cin>>department;
	if(department>5||department<1){
		cout<<"Invalid response\n";
	}
	}while(department>5||department<1);
	do{
		cout<<"Enter numbers of lab tests: \n";
	cin>>lab_test;
	if(lab_test<0){
		cout<<"Invalid response\n";
	}
	}while(lab_test<0);
	
	do{
			cout<<"Enter Hospital stay days:\n";
	cin>>stay;
	if(stay<0){
		cout<<"Invalid response\n";
	}
	}while(stay<0);
	
	do{
		cout<<"Is patient having insurance(1=Yes, 0=No)\n";
	cin>>insurance;
	if(insurance!= 0&&1)
	{cout<<"Invalid response\n";
	}
	}while(insurance!=1 &&0);
	
	switch(department){
	case 1:
		{
			consultation_fee=2000;
				switch(category){
				case 1:
					corporate_discount=0;
					discounted_ammount=consultation_fee;
					break;
				case 2:
				corporate_discount=consultation_fee*0.10;
					discounted_ammount=consultation_fee-corporate_discount;
					break;
				case 3:
		        corporate_discount=consultation_fee*0.20;
		        	discounted_ammount=consultation_fee-corporate_discount;
		        		break;
			}
			}
			break;
			case 2:
		{
			consultation_fee=5000;
					switch(category){
				case 1:
					corporate_discount=0;
					discounted_ammount=consultation_fee;
					break;
				case 2:
				corporate_discount=consultation_fee*0.10;
					discounted_ammount=consultation_fee-corporate_discount;
					break;
				case 3:
		        corporate_discount=consultation_fee*0.20;
		        	discounted_ammount=consultation_fee-corporate_discount;
		        		break;
			}
			}
			break;
			case 3:
		{
			consultation_fee=4500;
				switch(category){
				case 1:
					corporate_discount=0;
					discounted_ammount=consultation_fee;
					break;
				case 2:
				corporate_discount=consultation_fee*0.10;
					discounted_ammount=consultation_fee-corporate_discount;
					break;
				case 3:
		        corporate_discount=consultation_fee*0.20;
		        	discounted_ammount=consultation_fee-corporate_discount;
		        		break;
			}
			}
			break;
			case 4:
		{
			consultation_fee=3500;
				switch(category){
				case 1:
					corporate_discount=0;
					discounted_ammount=consultation_fee;
					break;
				case 2:
				corporate_discount=consultation_fee*0.10;
					discounted_ammount=consultation_fee-corporate_discount;
					break;
				case 3:
		        corporate_discount=consultation_fee*0.20;
		        	discounted_ammount=consultation_fee-corporate_discount;
		        		break;
			}
			}
			break;
			case 5:
		{
			consultation_fee=2500;
				switch(category){
				case 1:
					corporate_discount=0;
					discounted_ammount=consultation_fee;
					break;
				case 2:
				corporate_discount=consultation_fee*0.10;
					discounted_ammount=consultation_fee-corporate_discount;
					break;
				case 3:
		        corporate_discount=consultation_fee*0.20;
		        	discounted_ammount=consultation_fee-corporate_discount;
		        		break;
			}
			}
			break;
			
		
			switch(severity){
				case 1:
					priority="immidiate";
				break;
				case 2:
					priority="high";
				break;
				case 3:
					priority="normal";
					break;
			}
			}
			lab_charge=lab_test*1500;
			stay_bill=stay*5000;
			total=lab_charge+stay_bill+discounted_ammount;
			switch(insurance){
				case 0:
					insurance_coverage=0;
				total_bill=total;
					break;
				case 1:
					insurance_coverage=total*0.5;
				total_bill=total-(total*0.5);}
				cout<<"Consultation Fee= "<<consultation_fee;
				if(category==1||3){
				cout<<"\nCorporate Discount= "<<corporate_discount;}
				else if(category==1){
					cout<<"\nEmergency Discount="<<corporate_discount;
			}
				cout<<"\nLaborotary Charges= "<<lab_charge<<"\nHospital_charges= "<<stay_bill<<"\nTotal Bill= "<<total<<"\ninsurance coverage= "<<insurance_coverage<<"\nAmount Payable= "<<total_bill;
			}
