
#include <iostream>
using namespace std;
int main ()
{
	int marks [10];
	int total=0;
	float average;
	cout<<"Enter students marks:"<<endl;
	for (int i=0; i<10; i++)
	{
		cin>>marks [i];
		total=total+marks[i];
		average=total/10;
	}
		cout<<"Total marks="<<total<<endl;
		cout<<"Average marks="<<average<<endl;
		return 0;
	}
	

	
