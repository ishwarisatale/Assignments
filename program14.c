#include"header.h"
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
