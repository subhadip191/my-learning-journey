#include <stdio.h>
int main()
{
     // infinite loop
    while (1)
    {
         // taking input
         long number = 4003600000000014;
         int temp = number;
         int i = 0;
         int lastNum = 0;
         int temp1 = 0;
         int result = 0;

         // checking input is greater than 0
        if (number > 0)
        {
            if(number / 100000000000 > 1)
            {
                while(temp >= 10)
                {
                    i++;
                    lastNum = temp % 10;
                    temp = temp / 10;

                    if(i == 2)
                    {
                        i = 0;
                        temp1 = lastNum * 2;
                        if(temp1 / 10 >= 1)
                        {
                            result += ((temp1 % 10) + (temp1 / 10));
                        }
                        else
                        {
                            result += temp1;
                        }
                    }
                    else
                    {
                        result += temp1;
                    }
                }

                if(number / 1000000000000000 >= 1)
                {
                    temp = temp * 2;
                    if(temp / 10 >= 1)
                    {
                        result += ((temp1 % 10) + (temp / 10));
                    }
                    else
                    {
                        result += temp;
                    }
                }
                else
                {
                    result += temp;
                }

                if(( number / 1000000000000 == 34 || number / 1000000000000 == 34 || number / 1000000000000 == 37 || number / 1000000000000 == 37) && (result % 10 == 0))
                {
                    printf("AMEX\n");
                }
                else if((result % 10 == 0) && (number / 10000000000000 == 51 || number / 10000000000000 == 52 || number / 10000000000000 == 53 || number / 10000000000000 == 54 || number / 10000000000000 == 55))
                {
                    printf("MASTERCARD\n");
                }
                else if(( number / 100000000000 == 4 || number / 100000000000000 == 4 ) && (result % 10 == 0))
                {
                    printf("VISA\n");
                }
                else
                {
                    printf("INVALID\n");
                }
            }
            else
            {
                printf("INVALID\n");
            }

            // stop the code exicution
            break;
        }

        // loop will continue until input is greater than 0
        else
        {
            continue;
        }
    }


    return 0;
}
