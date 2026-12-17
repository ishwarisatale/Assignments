#include<stdio.h>
#include<stdlib.h>
///////////////////////////////////////////////////////////////////////////////////////
//
  //function name:  Addition
  //input        :  Integer,integer
  //output       :  Interger
  //description  :   perform addition
  //Date         :  09/10/2026
  //Author       :  Ishwari Ganesh Satale
///////////////////////////////////////////////////////////////////////////////////////


int Addition(
                int iNo1,    //First input
                int iNo2     //Second input
            )
{
    int iAns=0;
    iAns=iNo1+iNo2;     //business logic
    return iAns;    
}
///////////////////////////////////////////////////////////////////////////////////////
//
// Entery point of the application
//


///////////////////////////////////////////////////////////////////////////////////////


int main()
{
    int ivalue1=0 , ivalue2=0, iResult=0;

    printf("Enter first number :..\n");
    if(scanf("%d",&ivalue1) != 1)
    {
      fprintf(stderr,"Unable to proceed as input is Invalid\n");

      return EXIT_FAILURE;
    }

    printf("Enter second number :..\n");
    if(scanf("%d",&ivalue2) != 1)
    {
      fprintf(stderr,"Unable to proceed as input is Invalid\n");

      return EXIT_FAILURE;
    }

    iResult = Addition(ivalue1 , ivalue2);

                      

    printf(" Addition is: %d\n",iResult);
    




  return EXIT_SUCCESS;
}
///////////////////////////////////////////////////////////////////////////////////////
    // step5:test the program
    // tested test case
    // input1   input 2 input3
    //  10        11      21
    //  0         11      11
    //  11        0       11
    //  20        -9      11
    //  -9        20      11
    //  -20       -11    -31
///////////////////////////////////////////////////////////////////////////////////////