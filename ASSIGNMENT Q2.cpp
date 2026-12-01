#include<iostream>
using namespace std;
int main()
{
	int age, salary, score, installment, employment_type;
	int repayment_history, employment_experience, amount;
	float salary_percentage, loan_burden;
	cout<<"\t\t\t BANK LOAN APPROVAL SYSTEM"<<endl;
	cout<<"Enter Age:"<<endl;
	cin>>age;
	cout<<"Enter Monthly Salary:"<<endl;
	cin>>salary;
	cout<<"Enter Credit Score between(300-850):"<<endl;
	cin>>score;
	cout<<"Enter Existing Installment:"<<endl;
	cin>>installment;
	cout<<"Enter Employment Type (1=Goverment, 2=Private, 3=Self-employed): "<<endl;
	cin>>employment_type;
	cout<<"Repayment History (1=No defaults, 2=One late, 3=Multiple defaults): "<<endl;
	cin>>repayment_history;
	cout<<"Enter Employment Experience (Years):"<<endl;
	cin>>employment_experience;
	cout<<"Enter Requested Loan Amount:"<<endl;
	cin>>amount;
	loan_burden=installment*100/salary;
	cout<<"loan Burden: "<<loan_burden<<"%"<<endl;
	if(age>21&&age<60,salary>=40000,score>=500,amount>0)
	{
		cout<<"Loan Elligible"<<endl;
		if(score>=750&&score<=850)
		{
			cout<<"Risk Catagory: Low"<<endl;
		}
		else if(score>=650&&score<=749)
		{
			cout<<"Risk Catagory: Medium"<<endl;
		}
		else(score>=500&&score<=649);
		{
			cout<<"Risk Catagory: High"<<endl;
		}
		
	}
	else
	{
		cout<<"Loan not Elligible"<<endl;
	}
	salary_percentage=salary*40/100;
	if(installment<salary_percentage&&employment_type==1&&employment_experience>=2)
	{
		cout<<"Loan Status APPROVED"<<endl;
		}	
		else if(installment<salary_percentage&&employment_type==2&&employment_experience>=3)
		{
			cout<<"Loan Status: APPROVED"<<endl;
		}
		else if(installment<salary_percentage&&employment_type==3&&employment_experience>=5)
		{
			cout<<"Loan Status APPROVED"<<endl;
		}
		else
		{
			cout<<"Loan not Approved"<<endl;
		}
	if(score>=750&&repayment_history==1&&loan_burden<=30*salary/100)	
	{
		cout<<"Loan Catagory=PREMIUM"<<endl;
	}
	else if(score>=650&&repayment_history==1&&loan_burden<=40*salary/100)
	{
		cout<<"Loan Catagory=STANDARD"<<endl;
	}
	else
	{
		cout<<"Reject Application"<<endl;
	}
	
	return 0;
}
