
#include <stdio.h>

void merge(int arr[],int low,int mid,int high)
{
    int i,j,k=low;
    int n1=mid-low+1;
    int n2=high-mid;
    int l[n1],r[n2];
    for(i=0;i<n1;i++)
    {
        l[i]=arr[low+i];
    }
    for(j=0;j<n2;j++)
    {
        r[j]=arr[mid+1+j];
    }
    i=0,j=0;
    while(i<n1 && j<n2)
    {
        if(l[i]>=r[j])
        {
            arr[k]=r[j];
            j++;
        }
        else
        {
            arr[k]=l[i];
            i++;
        }
        k++;
    }
    
    while(i<n1)
    {
        arr[k]=l[i];
        i++;
        k++;
    }
    while(j<n2)
    {
        arr[k]=r[j];
        j++;
        k++;
    }
    
    
}


void MergeSort(int arr[],int low,int high)
{
    if(low>=high)
    {
        return;
    }
    
    int mid=(low+high)/2;
    MergeSort(arr,low,mid);
    MergeSort(arr,mid+1,high);
    merge(arr,low,mid,high);
}


int main()
{
   int n,i;
   printf("Enter no. of elements:");
   scanf("%d",&n);
   int a[n];
   printf("enter elements:");
   for(i=0;i<n;i++)
   {
       scanf("%d",&a[i]);
   }
   MergeSort(a,0,n-1);
   for(i=0;i<n;i++)
   {
       printf("%d\t",a[i]);
   }
}