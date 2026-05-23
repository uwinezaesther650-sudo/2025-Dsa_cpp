#include<iostream>
using namespace std;




int studentResult(int fM,int sM,int tM){
int total=fM+sM+tM;
float average=total/3;
cout<<"first marks:"<<fM<<endl;
	cout<<"second marks:"<<sM<<endl;
	cout<<"third marks:"<<tM<<endl;
	cout<<"total:"<<total<<endl;
	cout<<"average:"<<average<<endl;
		


	
		
		

		if(total>50){
			cout<<"you have passed"<<endl;
			
		}
		else{
			cout<<"you have failed"<<endl;
		}
		return 0;
		
	


	}

    
	int main(){
		
	string studentNames[5];
	int fM,sM,tM;
	for(int i=0;i<5;i++){
	
//ask user to enter name
cout<<"enter name:";
cin>>studentNames[i];

//ask user to enter first marks
cout<<"enter first Marks:";
cin>>fM;

//ask user to enter second marks
cout<<"enter second Marks:";
cin>>sM;

//ask user to enter third marks
cout<<"enter third Marks:";
cin>>tM;


cout<<"student:"<<studentNames[i]<<endl;
int	result= studentResult( fM, sM, tM);
}
		
		return 0;
	}
	
	

