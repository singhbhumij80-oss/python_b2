void checkage(int age)
{
    if (age>=18)
    printf("eligible to vote");
else 
printf("not eligible to vote");

} 
int main() 
{
    int age;
    scanf("%d",&age);
    checkage(age);
}