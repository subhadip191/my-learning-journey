#include <stdio.h>

int numberOfBST(int n)
{
    int ans=0;
	if (n <= 1) 
		return 1;

	else{
	    for (int i = 1; i <= n; i++){
            ans += numberOfBST(i - 1) * numberOfBST(n - i);}
        }
	return ans;
}

int main()
{
	int n = 3;
    int answ = numberOfBST(n);
	printf("Number of Unique BST with %d nodes are : %d" ,n ,answ);
	return 0;
}