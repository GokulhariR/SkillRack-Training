//To Check characters a~CH present or not

#include <bits/stdc++.h>
using namespace std;

int main() {
	string s;
	char C;
	cin >> s >> C;
	int flag=0;
	for(char x=C; x<='z'; x++)
		flag|=1<<x-'a';
	//flag=flag|(1<<'x'-'a');
	//flag=flag|(1<<'y'-'a');
	//flag=flag|(1<<'z'-'a');
	for(char ch:s)
		flag=flag|(1<<ch-'a');
	if(flag==(1<<26)-1)
		cout <<"Yes";
	else
		cout << "No";


}
