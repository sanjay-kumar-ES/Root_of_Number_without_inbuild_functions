#include<iostream>

using namespace std;

 float root(float n)
{
	float u = n, l = 0, r = 0;
	while(1)
	{
		r = l + ((u - l) / 2);
		cout <<r << "\n";
		if (r * r == n)
		{
			break;
		}
		else if (r * r > n)
		{
			u = r - 1;
		}
		else
		{
			l = r + 1;
		}
	}
	
	return r;
}

int main()
{
	float n ,output;
	cout << "Enter Number:";
	cin >> n;
	cout<<root(n);
	return 0;
}