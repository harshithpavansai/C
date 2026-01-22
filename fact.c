#include<stdio.h>
#include<math.h>
int main(){
	int n;
	scanf("%d",&n);
	int i=1;
	int r=pow(5,i);
	while(n){
	
	if(n<=pow(5,i+1)){
		printf("%d",n%r);
		break;
	}
	else{
		i++;
	}
}
}
