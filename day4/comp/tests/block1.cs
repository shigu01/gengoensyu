int print();
int i;
i = 1;
{
    print(i);
    i = i + 10;
    {
        print(i);
    }
}
{ }
print(i + 100);