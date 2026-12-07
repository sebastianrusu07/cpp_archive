int isDividable(int num,int d)
{
    return (num % d == 0 ? num : -1);
}

int MaxDiv(int a[], int st, int dr, int D)
{
    if (st > dr)
    {
        return -1;
    }
    int mid = (st + dr) / 2;
    return max(isDividable(a[mid],D) , max(MaxDiv(a,st,mid-1,D),MaxDiv(a,mid+1,dr,D)));
}