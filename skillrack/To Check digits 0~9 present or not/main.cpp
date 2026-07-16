//To Check digits 0~9 present or not

#include <bits/stdc++.h>
using namespace std;

int main() {
	string s;
	cin >> s;
	int flag=0;
	for(char ch:s)
	    flag=flag|(1<<ch-'0');
	if(flag==(1<<10)-1)
	    cout <<"Yes";
	else
	    cout << "No";

}
