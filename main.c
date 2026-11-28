#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	 // Câu 8:--------------------------------------------------------------------------------------------- 
	    int thang, nien; 
	    printf("Nhap Thang vao : ");
	    scanf("%d", &thang);
	    
	    printf("Nhap Nien vao : ");
	    scanf("%d", &nien);
	    
	  	switch(thang)
	  	{
	  		case 1: 
				printf("Thang 1 co 31 ngay");
				break;	
			case 2:
				if (nien % 400 == 0)
				    {
				        printf("Nam co 29 ngay");
				    }
				    else 
				    {
				    	if (nien % 100 == 0)
					    {
					        printf("Nam co 28 ngay");
					    }
					    else
					    {
					    	if (nien % 4 == 0)
						    {
						        printf("Nam co 29 ngay");
						    }
						    else
						    {
						    	printf("Nam co 28 ngay");
							}
					    }
				    }
				break; 
			case 3: 
				printf("Thang 3 co 31 ngay");
				break;	
			case 4: 
				printf("Thang 4 co 30 ngay");
				break;	
			case 5: 
				printf("Thang 5 co 31 ngay");
				break;
			case 6: 
				printf("Thang 6 co 30 ngay");
				break;	
			case 7: 
				printf("Thang 7 co 31 ngay");
				break;
			case 8: 
				printf("Thang 8 co 31 ngay");
				break;	
			case 9: 
				printf("Thang 9 co 30 ngay");
				break;
			
			case 10: 
				printf("Thang 10 co 31 ngay");
				break;
			case 11: 
				printf("Thang 11 co 30 ngay");
				break;
			case 12: 
				printf("Thang 12 co 31 ngay");
				break;	
			default:
				printf("Truong hop dac biet");
		}
	return 0;
}
