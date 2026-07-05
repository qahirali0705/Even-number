#include<iostream>
using namespace std;

int main(){
	
	int number;
	cout << "Enter any Number : ";
	cin>>number;
	
	//using while loop
	int i=0;
	while (i<=number){
		if (i%2==0)
		cout <<"even number"<<i<<endl;
		i++;
	}
	
	//using for loop
	for(int i=0; i<=number; i++){
		if (i%2==0)
		cout<<"even number "<<i<<endl;
	}
	
	//using step +2
	for(int i=0; i<=number; i+=2){
	cout<<"even number "<<i<<endl;
	}
	return 0;
}
	
