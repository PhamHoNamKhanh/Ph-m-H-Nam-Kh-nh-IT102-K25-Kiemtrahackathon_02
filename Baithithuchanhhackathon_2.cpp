#include<stdio.h>
int main(){
		int i,choice,n;
	int currentIndex = 0;
	int numbers;
	int indexMax;
	int number[100];
	do{
	
			printf("******************Menu*********************");
	printf("\n1. Nhap so luong phan tu va gia tri phan tu cho tung mang\n");
	printf("\n2. In ra cac gia tri phan tu co trong mang\n");
	printf("\n3. In cac so la so hoan hao co trong mang\n");
	printf("\n4. Tim gia tri lon nhat trong mang\n");
	printf("\n5. Them moi mot gia tri phan tu vao dau mang\n");
	printf("\n6. Xoa phan tu tai mot vi tri cu the");
	printf("\n7. Sap xep mang theo vi tri giam dan\n");
	printf("\n8. Tim kiem va hien thi vi tri cua 1 phan tu\n");
	printf("\n9. In mang sao cho toan bo so chan dung truoc, so le dung sau nhung khong lam thay doi thu tu so le ban dau\n");
	printf("\n10. Sap xep mang theo thu tu nguoc lai\n");
	printf("Nhap vao lua chon cua ban:");
	scanf("%d",&choice);
	switch(choice){
			case 1: 
				printf("Nhap so luong phan tu can nhap gia tri:");
				scanf("%d",&n);
				for(i=0; i<n;i++){
					printf("numbers[%d]=",currentIndex);
					scanf("%d",&numbers);
					currentIndex++;
				}
		break;
	case 2: 
				printf("Gia tri cac phan tu trong mang la:\n");
				for(i=0; i<currentIndex; i++){
					printf("%d\t",numbers);
				}
				printf("\n");
				break;
	case 3 :
		printf("In ra cac phan tu trong mang: ");
		printf("%d\t",numbers);
		break;
	case 4:
		printf("in ra gia tri lon nhat:");
		break;
	case 5:
		break;
	}
}while (1);
}
