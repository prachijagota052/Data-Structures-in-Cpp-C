# include<stdio.h>

void linearsearch(int arr[],int n,int key)
{
    printf("Linear search :");
    int flag=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            printf("found at %d pos\n",i+1);
            flag=1;
            break;
        }
    }
    if(flag==0)
    {
        printf("\nnot found");
    }
}

int binarysearch(int arr[],int low,int high,int key)
{
    if(low>high)
    {
        return -1;
    }
    //ascending
    for(int j=0;j<high;j++)
    {
        int min=arr[j];
        for(int i=j;i<high+1;i++)
        {
            if(min>arr[i])
            {
                min=arr[i];
            }
        }
        arr[j]=min;
    }
    
    int mid=(low+high)/2;
    if(key==arr[mid])
    {
        return mid;
    }
    else if(arr[mid]>key)
    {
        return binarysearch(arr,0,mid-1,key);
    }
    else if(arr[mid]<key)
    {
        return binarysearch(arr,mid+1,high,key);
    }
    
}

int main()
{
    int a[5]={1,6,3,9,67};
    linearsearch(a,5,9);
    int y=binarysearch(a,0,4,9);
    printf("binary search :");
    if(y!=-1)
    {
        printf("found at %d pos",y+1);
    }
    else
    {
        printf("not found");
    }
    return 0;
}