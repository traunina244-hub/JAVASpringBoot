#include<iostream>
using namespace std;
//常量的作用：记录程序不可更改的数据
// 常量有两种定义方式
//1.宏常量 #define 注意此方法没有数据类型，使用方法#define 变量名 数值，宏常量定义在main()外,定义后无法修改
//2.const修饰的变量，使用方法也是在变量类型前加上const，但是是在文件内部进行定义，修改后也无法改变数值

#define  day  7//宏定常量没有指定数据类型，且定义在文件外，也不可修改


int main1() {

	
	cout <<"一周有"<<day<<"天" ;
	const  int month = 12;//const常量可以有数据类型但是不能修改

	return 0;

}