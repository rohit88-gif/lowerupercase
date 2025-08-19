

int main()
{
	char ch;
	
	printf("enter the upper and lower case");
	scanf("%c",&ch);
	
	if(ch>='A'&& ch<='Z')
	{
		printf("it is the uper case");
	}
	else if(ch>='a'&& ch<='z')
	{
		printf("it is the lower case");
	}
	 else
	 {
	 	printf("it is not alphabet");
	 }
}