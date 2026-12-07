int hasDigit(int num,int target)
{
    string s = to_string(num);
    return s.find(target+'0') != string::npos;
}

int Numere(int a[], int st, int dr, int C)
{
    if (st > dr)
    {
        return 0;
    }
    int mid = (st + dr) / 2;
    return hasDigit(a[mid],C) + Numere(a,st,mid-1,C) + Numere(a,mid+1,dr,C);
}