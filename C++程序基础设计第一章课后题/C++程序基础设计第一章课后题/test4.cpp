#include<iostream>
#include<string>
using namespace std;

/*
	题目：编写一个程序，计算0到10整数的平方和立方，然后用制表符整齐显示数值表
*/

//计算平方
void square()
{
	int i = 0;
	for (i = 0; i <= 10; i++)
	{
		/*cout << i << endl;*/
		cout << i << "的平方是：" << i * i << "\t\t\t";
	}
	cout << endl;
}

//计算立方
void cube()
{
	int i = 0;
	for (i = 0; i <= 10; i++)
	{
		cout << i << "的立方是: " << i * i * i << "\t\t\t";
	}
	cout << endl;
}

int main()
{
	square();
	cube();
	return 0;
}