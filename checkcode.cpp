#include <stdio.h>
int main (){
	int i , size , choice , MAX = 100 , arr[MAX] ;
	int flag = 0 ;
	int n = 0 ;
	do {
	printf("\n+---------------Quan ly ds so nguyen---------------+\n");
	printf(" |1. Nhap so phan tu va gia tri cho mang                |\n");
	printf(" |2. Hien thi mang                                      |\n");
	printf(" |3. Tong cac phan tu trong mang                        |\n");
	printf(" |4. Them phan tu                                       |\n");
	printf(" |5. Xoa phan tu                                        |\n");
	printf(" |6. Cap nhat gia tri                                   |\n");
	printf(" |7. Tim kiem phan tu trong mang                        |\n");
	printf(" |8. Sap xep mang                                       |\n");
	printf(" |9. Hieu cua so max va so min                          |\n");
	printf(" |10 . Thoat chuong trinh                               |\n");
	printf("+-------------------------------------------------------+\n");
	printf("Nhap lua chon :");
	scanf("%d" , &choice);
	
	switch (choice) {
		case 1 : {
				printf("Nhap so luong phan tu trong mang :");
				scanf("%d" , &size);
				if(size < 0 || size > 100){
					printf("So khong hop le ! Nhap lai !\n");
				}else {
					for( i = 0 ; i < size ; i++){
						printf("arr[%d] = " , i);
						scanf("%d" , &arr[i]);
					}
					n = size ;
					flag = 1 ;
					break ;
				}
			break;
		}
		case 2 : {
			if(flag == 0){
				printf("Moi ban nhap chuc nang 1 truoc!");
			}else {
			printf("Mang vua nhap : \n");
			for (i = 0 ; i < size ; i++){
				printf("%d " , arr[i]);
			}
		}
			break;
		}
		case 3 : {
			if(flag == 0){
				printf("Moi ban nhap chuc nang 1 truoc!");
			}else {
				int sum = 0 ;
				for( i = 0 ; i < size ; i++){
					sum += arr[i];
				}
				printf("Tong cac so = %d" , sum );
			}
			break;
		}
		case 4 : {
			if(flag == 0){
				printf("Moi ban nhap chuc nang 1 truoc!");
				break;
			}
			if(n >= MAX){
				printf("Mang day ,khong them duoc!");
				break;
			}
			int pos4 , value4 ; 
			printf("Nhap vi tri muon them : ");
			scanf("%d" , &pos4);
			printf("Nhap gia tri muon them : ");
			scanf("%d" , &value4); 
			if(pos4 < 0 || pos4 > n){
				printf("Vi tri khong hop le! Nhap lai !");
			}else {
				for( i = n ; i > pos4  ; i--) arr[i] = arr[i-1];
				arr[pos4] = value4 ;
				n++;
				printf("Da them!\n");
			}
			break;
		}
		case 5 : {
			if(flag == 0){
				printf("Moi ban nhap chuc nang 1 truoc!");
			}else {
					int pos5 ;
			printf("Nhap vi tri muon xoa :");
			scanf("%d" , &pos5);
			if(pos5 < 0 || pos5 >= n){
				printf("Vi tri xoa khong le! Nhap lai!");
			}else {
				for ( i = pos5 ; i < n - 1 ; i++) arr[i] = arr[i+1];
				n-- ; 
				printf("Da xoa!\n");
			}
			break;
			}
		}
		case 6 : {
			if(flag == 0){
				printf("Moi ban nhap chuc nang 1 truoc!");
			}else {
				int pos6 , value6 ;
				printf("Nhap vi tri muon cap nhat :");
				scanf("%d" , &pos6);
				printf("Nhap gia tri :");
				scanf("%d" , &value6);
				if(pos6 < 0 || pos6 >= n){
					printf("Vi tri khong hop le!");
				}else {
					arr[pos6] = value6 ;
					printf("Da cap nhat!\n");
				}
			}
			break;
		}
		case 7 : {
			int x , method7 , found = -1 ;
			printf("Nhap gia tri can tim : ");
			scanf("%d" , &x);
			printf("Nhap phuong phap tim (1. LinearSearch - 2.BinarySearch) : ");
			scanf("%d" , &method7);
			if(method7 == 1){
				for(i = 0 ; i < n ; i++){
					if(arr[i] == x){
						found = i ;
						printf("Tim thay %d o vi tri %d" , x , found);
						break;
					}
				}
			}else if (method7 == 2){	
				int left = 0 , mid , right = n - 1 ;
				while( left <= right ){
					mid = (left + right) / 2 ;
					if(arr[mid] == x ){
						found = mid;
						break ;
					}else if (x > arr[mid]){
						left = mid + 1 ;
					}else {
						right = mid - 1 ;	
					}
				}
				if ( found != -1 ){
					printf("Tim thay %d o vi tri %d" , x , found);
				}else {
					printf("Khong tim thay!");
				}
			}
			break;
		}
		case 8 : {
			if(flag == 0){
				printf("Moi ban nhap chuc nang 1 truoc!");
			}else {
				int method8 ; 
				printf("Chon kieu sap xep(1. BubbleSort tang dan - 2.SelectionSort giam dan :)");
				scanf("%d" , &method8);
				if(method8 == 1){
					for(i = 0 ; i < n - 1 ; i++){
						for(int j = 0 ; j < n - i - 1 ; j++){
							if(arr[j] > arr[j + 1]){
								int temp = arr[j];
								arr[j] = arr[j +1];
								arr[j + 1] = temp ;
							}
						}
					}
					printf("Da sap xep tang dan!\n");
				}else if(method8 == 2){
					for (i = 0; i < n - 1; i++) {
            		int max_idx = i;
            			for (int j = i + 1; j < n; j++) {
                			if (arr[j] > arr[max_idx]) {
                    		max_idx = j;
                }
            }
            int temp = arr[i];
            arr[i] = arr[max_idx];
            arr[max_idx] = temp;
        }
					printf("Da sap xep giam dan!");
				}else {
					printf("Lua chon khong hop le!");
					break ;
				}
						printf("Mang sau sap xep la :");
						for(i = 0 ; i < n ; i++){
							printf("%d " , arr[i]);
						}
					}
			break;
		}
		case 9 : {
			if(flag == 0){
				printf("Moi ban nhap chuc nang 1 truoc!");
			}else {
				if(n == 0){
					printf("Mang rong!\n");
				}else {
					int max = arr[0] , min = arr[0];
					for(i = 0 ; i < n ; i++){
						if(arr[i] > max) max = arr[i];
						if(arr[i] < min) min = arr[i];
					}
					int result = max - min ;
					printf("Hieu so max va so min = %d" , result);
				}
			}
			break;
		}
		case 10 : {
			printf("Thoat chuong trinh.\n");
			break;
		}
		default : 
			printf("Lua chon khong hop le! \n");
	}
	}while(choice != 10);
	return 0 ; 
}
