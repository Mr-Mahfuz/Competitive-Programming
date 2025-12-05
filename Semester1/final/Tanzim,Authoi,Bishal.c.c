CSE FINAL SUGGESTION CODES

Array Codes:

1. //Write a program to store marks of n students in an array and print

#include <stdio.h>
int main(){

int n;
 scanf("%d",&n);
   int A[n];
     printf("There are %d students marks\n",n);
  for(int i=0; i<n; i++){

       scanf("%d",&A[i]);
    }
for(int i=0; i<n; i++){

     printf("student marks are %d\n",A[i]);
    }
return 0;
}

2 // Write a program to find average of the values of an integer array.

#include <stdio.h>
int main()
{
    int A[10]={1,2,3,4,5,6,7,8,9,10};
    double sum =0;
    double avg;
    for( int i=0;  i<10; i++){
    
        sum=sum+A[i];
    }
    avg =sum/10;
    printf("Avarage of array = %.2lf\n",avg);
    return 0;
 }

 //3. Finding the largest and smallest element in an array. 


#include <stdio.h>
int main() 
{
    int ara[5] ;
    int max,min;
    for (int i = 0; i < 5; i++){
        scanf("%d", &ara[i]);
       }
    max = ara[0]; 
    for (int i = 1; i < 5; i++) {
        if (ara[i] > max){
         max = ara[i];
           }
         }
     min = ara[0];
    for (int i = 0; i < 5; i++){
        if (ara[i] < min){
            min = ara[i];
	    }
	}
    printf("The largest number in the array is: %d\n", max);
    printf("\n");
    printf("The smallest number in the array is: %d\n",min);
    return 0;
}


4 #include <stdio.h>

int main() {

    int A[5]={1,2,3,4,5}, B[5]={6,7,8,9,10};
    int C[10];
    int x1=5,x2=5;
    for(int i=0, j = -5; i<10; i++, j++)
    {
        if(i < 5) 
		
 	C[i] = A[i];
	     
        else if(i < 10 && i >= 5)

	 C[i] = B[j];
    }

    for(int i = 0; i < 10; i++){
        printf("%d\n", C[i]);
    }

    return 0;
}

//5.Write a program to input a MxN matrix from a user to store in a 2D array and print.


#include <stdio.h>
int main()
{
    int M,N;
    scanf("%d %d",&M,&N);
    printf("The number of row and colums M=%d N=%d\n",M,N);
    int X[M][N];
    for(int i=0; i<M;i++)
    {
    for(int j=0; j<N; j++){

    printf("elements are %d,%d,",i+1,j+1);
  
     scanf("%d",&X[i][j]);

        }
      }
    printf("The Matrix is :\n");
    for(int i=0; i<M;i++){

    for(int j=0; j<N; j++) {

    printf(" %d", X[i][j]);
      }
        printf("\n");
    }
    return 0;
 }

 // 6.    Write a program to add two 3x3 matrix and show the result.

 #include <stdio.h>
 int main() 
 {
    int matrix1[3][3], matrix2[3][3], sum[3][3];
        printf("Enter elements for the first matrix:\n");
    for(int i = 0; i < 3; i++){
             for(int j = 0; j < 3; j++){
                 printf("Enter element at position (%d, %d): ", i + 1, j + 1);
                    scanf("%d", &matrix1[i][j]);
               }
            }
         printf("Enter elements for the second matrix:\n");
           for (int i = 0; i < 3; i++){
                 for (int j = 0; j < 3; j++){
                     printf("Enter element at position (%d, %d): ", i + 1, j + 1);
                 scanf("%d", &matrix2[i][j]);
			}
                }
    for(int i = 0; i < 3; i++){
           for (int j = 0; j < 3; j++){
              sum[i][j] = matrix1[i][j] + matrix2[i][j];
			}
		}
        printf("Sum of the matrices is:\n");

         for (int i = 0; i < 3; i++) {
             for (int j = 0; j < 3; j++) {
               printf("%d\t", sum[i][j]);
                }
         }
        printf("\n");}
    return 0;
   }

String

1.

 #include <stdio.h>
  int main() {
    char sentence[100];
    gets(sentence);

    printf("%s\n", sentence);

    return 0;
  }

2.

 #include <stdio.h>
#include <string.h>

int main() {
    char str[20] = "Hello Varendra";

    int a = strlen(str);

    printf("%d\n", a);

    return 0;
}

3.

 #include <stdio.h>
#include <string.h>

int main() {
    char str1[20] = "Hello Varendra";
    char str2[20] = "Hello Future";

    strcpy(str1, str2);

    printf("%s\n",str1);

    return 0;
}

4.

 #include <stdio.h>
#include <string.h>

int main() {
    char str1[100] = "Hello Varendra";
    char str2[200] = " Hello Future";

    strcat(str1, str2);

    printf("%s\n",str1);

    return 0;
}

5.

 #include <stdio.h>
#include <string.h>

int main() {
    char str1[100] = "Hello Varendra";
    char str2[200] = " Hello Future";

    int a = strcmp(str1, str2);

    if(a == 0){
        printf("They are same.\n");
    }else{
        printf("They are not same.\n");
    }

    return 0;
}

6.

  #include <stdio.h> 
  #include <string.h>

  int main()
 {
    char B[]="eye";
    strrev(B);
    printf("%s\n",B);
    return 0;
 }

7.

  #include<stdio.h>
  int main()
{
    char a[20];
    int v=0;
    int c=0;
    gets(a);
    for(int i=0; i<20 && a[i]!='\0'; i++)
    {
        if(a[i]=='a'a[i]=='e'a[i]=='i'a[i]=='o'a[i]=='u'a[i]=='A'a[i]=='E'a[i]=='I'a[i]=='O'||a[i]=='U')
        {
            v++;
        }
        else
        {
           c++;
        }
     }
    printf("the number of vowel is %d\n",v);
    printf("the consonent is %d\n",c);
    return 0;
}

8.

  #include <stdio.h>
  #include <string.h>

 int main(){

    char strb[100] = "Varendra";
    char stra[100];
    strcpy(stra, strb);
    strrev(stra);
    int x = strcmp(strb, stra);

    if(x == 0)
    {
        printf("palindrome\n");
    }
    else
    {
        printf("not palindrome\n");
    }

    return 0;
}

Function.

 // 1.	Write a function that takes 2 numbers as input and returns the addition of those. 


#include <stdio.h>
int x(int A,int B)
{
return A+B;
}
int main()
{
    int x=10,Y=20;
    int sum=(x,Y);
    printf("%d",sum);
   return 0;
}

 // 2.	Write a function that takes 2 numbers as input and swap those 2 numbers.


#include <stdio.h>

void swap(int *num1, int *num2){
    int temp = *num1;
    *num1 = *num2;
    *num2 = temp;
}
int main() {
    int a = 10, b = 45;

    printf("a = %d\nb = %d\n",a,b);

    swap(&a, &b);

    printf("a = %d\nb = %d\n",a,b);

    return 0;
}

4.

  #include <stdio.h>
  int LN(int arr[], int size) {
    int highest = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > highest) {
            highest = arr[i];}}
    return highest;}
int main() {
    int arr[] = {02, 5, 99, 8, 12};
    int size = sizeof(arr) / sizeof(arr[0]);
    int result = LN(arr, size);
        printf("The highest number is: %d\n", result);
    return 0;
  
}


5.

#include <stdio.h>
double pi = 3.14159; //global variabvle

double area_circle(double radius){
    double result = pi*radius*radius; //local variable "result"
    return result;
}

int main() {
    double r = 12.33;
    double x = area_circle(r);

    printf("Area of the circle: %.2lf\n", x);

    return 0;
}
