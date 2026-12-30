#include<iostream>

int main()
{
    char name[100];
    int count=0,c=0;
    bool check[100] ;
    std::cin.get(name,100);
    for(int i =0;name[i] != '\0';i++)
    {
        count++;
        check[i]=false;
    }
    for(int j =0;name[j] != '\0';j++)
    {
        if(check[j])
        {
            continue;
        }
        for(int k=j+1;name[k]!='\0';k++)
        {
            if(name[j]==name[k])
            {
                 check[k]=true;
                c++;
            }
        }

    }
    count=count-c;
    if(count % 2 == 0)
    {
        std::cout<<"CHAT WITH HER!";
    }
    else
    {
        std::cout<<"IGNORE HIM!";
    }

}