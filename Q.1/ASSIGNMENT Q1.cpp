#include<iostream>
using namespace std;
int main()
{
	int matric_percent, inter_percent, entrance_marks,income;
	int com_participant;
	cout<<"\t\t\t UNIVERSITY ADMISSION SYSTEM \t\t\t"<<endl;
	cout<<"Enter Matric Percentage:"<<endl;
	cin>>matric_percent;
	cout<<"Enter Intermediate Percentage:"<<endl;
	cin>>inter_percent;
	cout<<"Enter Entrance Test Marks:"<<endl;
	cin>>entrance_marks;
	cout<<"Enter Monthly Family Income:"<<endl;
	cin>>income;
	cout<<"National Competition Participation (1=Yes, 0=No):"<<endl;
	cin>>com_participant;
	if(matric_percent>50&&inter_percent>60&&entrance_marks>50)
	{
		cout<<"Admission Status: Eligible"<<endl;
		
		if(inter_percent>=90&&entrance_marks>=90&&income<=80000)
		{
			cout<<"Scholarship Category: GOLD SCHOLARSHIP"<<endl;
			cout<<"Congratulations!You Qualified for Gold Scholorship....\n";
		}
	    else if(inter_percent>=80&&entrance_marks>=80&&income<=120000)
		{
			cout<<"Scholarship Category: SILVER SCHOLARSHIP"<<endl;
			cout<<"Congratulations!You Qualified for Silver Scholorship....\n";
		}
	    else if(inter_percent>=70&&entrance_marks>=70&&income<=150000)
		{
			cout<<"Scholarship Category: BRONZE SCHOLARSHIP"<<endl;
			cout<<"Congratulations!You Qualified for Bronze Scholorship....\n";
		}
		else
		{
			cout<<"Scholarship Category: No Scholarship"<<endl;
		    cout<<"Soory! you didn't qualified for any scholorship\n";
		}
		
		
	}
	else
	{
		cout<<"Admission Status: Not Eligibe"<<endl;
	}
	
}
