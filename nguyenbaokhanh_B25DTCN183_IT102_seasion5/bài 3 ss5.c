#include <stdio.h>
int main(){
	printf("Nhap vao diem trung binh:");
	int n;
	scanf("%d",&n);
	if(n>=8){
		printf("Hoc luc gioi");
	}else if (n>=6.5){
		printf("Hoc luc kha");
	}else if (n>=5){
		printf ("Hoc luc trung binh");
	}else if (n<5){
		printf("Hoc luc yeu");
	}
	return 0;
}
