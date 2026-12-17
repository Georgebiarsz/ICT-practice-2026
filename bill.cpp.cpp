#include <iostream>
using namespace std;
int main(){
	const int ROLEX_PRICE= 2000;
	const int EGG_PRICE= 500;
	const int PACKING_FEE= 200;
	const int DISCOUNT= 1000;
	
	int rolex, eggs;
	char takeaway;
	int dayTotal = 0;
	int customers = 0;
	
	cout <<"===Mama Sarah's Rolex stall==="<< endl;
	cout <<"enter number of rolex(0 to finish the day):";
	cin >> rolex;
	
	while (rolex!=0){
		cout<<"enter number of eggs:";
		cin>> eggs;
		cout<<"takeaway? (Y/N):";
		cin>> takeaway;
		if (rolex<1 || eggs<0){
			cout<<"Invalid order"<< endl;
		}else{
			int rolexCost= rolex* ROLEX_PRICE;
			int eggCost = eggs* EGG_PRICE;
			int packing =0;
			int discount =0;
			if (takeaway== 'Y' || takeaway=='y'){
				packing =  PACKING_FEE;
			} 
			if (rolex >=5){
				discount = DISCOUNT;
			}
			int total = rolexCost + eggCost + packing - discount;
			
			cout<<"\n---BILL---"<< endl;
			cout<<"Rolex cost : UGX"<<rolexCost<< endl;
			cout<<"Egg cost   : UGX"<<eggCost<< endl;
			cout<<"Packing    : UGX"<<packing<< endl;
			cout<<"Discount   : UGX"<<discount<< endl;
			cout<<"TOTAL      : UGX"<<total<< endl;
			cout<<"------------\n"<<endl;
			
			dayTotal+= total;
			customers++;
		}
		cout<<"Enter number of rolex(0 to finish the day):";
		cin>> rolex;
	}
	cout<<"\n===END OF DAY==="<< endl;
	cout<<"customers served:"<< customers <<endl;
	cout<<"Day's total      : UGX"<< dayTotal<<endl;
	return 0;
}
