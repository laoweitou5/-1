#include<iostream>
#include<string>
using namespace std;

//编写一个程序。要求从键盘输入4个小于100的正整数, 并打印输出它们的和、平均值、乘积、最小值和最大值。整数的平均值不一定是整数, 注意程序中应做什么处理。

void add(int x, int y, int z, int s)
{
	cout << "a+b的值为:" << x + y << "\n"
		 << "a+c的值为:" << x + z << "\n"
		 << "a+d的值为:" << x + s << "\n"
		 << "b+c的值为:" << y + z << "\n"
		 << "b+d的值为:" << y + s << "\n"
		 << "c+d的值为:" << s + z << "\n"
		 << endl;
}

void average(int x, int y, int z, int s)
{
	double a,b,c,d,ave;
	a = (double)x;
	b = (double)y;
	c = (double)z;
	d = (double)s;
	ave = (a + b + c + d) / 4;
	cout << "四个数的平均值为: " << ave << endl;
}

void product(int x, int y, int z, int s)
{
	cout << "a乘b的值为:" << x * y << "\n"
		 << "a乘c的值为:" << x * z << "\n"
		 << "a乘d的值为:" << x * s << "\n"
		 << "b乘d的值为:" << y * s << "\n"
		 << "c乘d的值为:" << s * z << "\n"
		 << endl;
}

void min(int x, int y, int z, int s)
{
	int min = x;
	if (min > y)
	{
		min = y;
	}
	if (min > z)
	{
		min = z;
	}
	if (min > s)
	{
		min = s;
	}
	cout << "这四个数中的最小值为: " << min << endl;
}

void max(int x, int y, int z, int s)
{
	int max = x;
	if (max < y)
	{
		max = y;
	}
	if (max < z)
	{
		max = z;
	}
	if (max < s)
	{
		max = s;
	}
	cout << "这四个数中的最大值为: " << max << endl;
}

//int main()
//{
//	int a, b, c, d;
//	cout << "请输入四个小于100的正整数->" << endl;
//	cin >> a >> b >> c >> d;
//	/*cout << a << "\n" << b << "\n" << c << "\n" << d << endl;*/
//	add(a, b, c, d);
//	average(a, b, c, d);
//	product(a, b, c, d);
//	min(a, b, c, d);
//	max(a, b, c, d);
//	return 0;
//}