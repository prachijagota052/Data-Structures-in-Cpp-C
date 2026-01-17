// All types of Sorting

# include<stdio.h>

void swap(int* a,int* b)
{
	int temp=*a;
	*a=*b;
	*b=temp;
}
void display(int a[],int n)
{
	for (int i=0; i<n; i++)
	{
		printf("%d ",a[i]);
	}
}

void bubblesort(int a[],int n)
{
	int swaps=0,pass=0;
	for(int i=0; i<n-1; i++)
	{
		int flag=0;
		for(int j=0; j<n-i-1; j++)
		{
			if(a[j]>a[j+1])
			{
				flag=1;
				swap(&a[j],&a[j+1]);
				swaps++;
			}
		}
		if(flag==0)
		{
			break;
		}
		pass++;
	}
	printf("\nbubble sort: ");
	display(a,n);
	printf("\nswaps: %d  passes: %d",swaps,pass);
}

void selectionsort(int arr[], int n)
{
	int swaps=0;
	for(int j=0; j<n-1; j++)
	{
		int min=j;
		for(int i=j; i<n; i++)
		{
			if(arr[min]>arr[i])
			{
				min=i;
			}
		}
		if (min != j) //imp
		{
			swap(&arr[j], &arr[min]);
			swaps++;
		}
	}
	printf("\nselection sort: ");
	display(arr,n);
	printf("\nswaps: %d",swaps);
}

void quicksort(int a[],int low,int high,int pivotIndex) //imp
{
    if(low>=high)
    {
        return;
    }
	int pivot;
	pivot=a[pivotIndex];
	swap(&a[pivotIndex], &a[low]);
	int i=low+1, j=high;
	while(i<=j)
	{
    	while(a[i]<pivot && i<=high)
    	{
    		i++;
    	}
        while(a[j]>pivot && j>=low)
        {
            j--;
        }
        if(i<j)
        {
            swap(&a[i],&a[j]);
            i++;
            j--;    
        }
        else{
            break;
        }
	}
	swap(&a[low], &a[j]);
    quicksort(a,low,j-1,low);
    quicksort(a,j+1,high,j+1);
    
    

}

void insertionsort(int arr[],int n)
{
    for(int i=1; i<n;i++)
    {
        int temp=arr[i];
        int j=i;
        while(j>0 && arr[j-1]>temp)
        {
            arr[j]=arr[j-1];
            j--;
        }
        arr[j]=temp;
    }
}

void merge(int arr[],int low,int mid,int high)
{
    int i,j,k=low;
    int n1=mid-low+1;
    int n2=high-mid;
    int l[n1], r[n2];
    for(int i=0;i<n1;i++)
    {
        l[i]=arr[low+i];
    }
    for(int j=0;j<n2;j++)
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
        else{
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

void mergesort(int arr[],int low,int high)
{
    if(low>=high)
    {
        return;
    }
    int mid=(low+high)/2;
    mergesort(arr,low,mid);
    mergesort(arr,mid+1,high);
    merge(arr,low,mid,high);
}

int main()
{
	int a[6]= {7,98,34,11,1,12};
	//bubblesort(a,6);
	//selectionsort(a,6);
    //quicksort(a,0,5,2);
    //insertionsort(a,6);
    mergesort(a,0,5);
   
    display(a,6);
    

	return 0;
}