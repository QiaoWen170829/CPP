//5、预处理指令，防止头文件被多次包含
#pragma once

#include <iostream>
#include <stdio.h>
//4、这行代码会将std命名空间中的所有成员引入到当前作用域中，可能会导致命名冲突，因此建议使用using std::cout;等方式来引入需要的成员。
//using namespace std;
using std::cout;
using std::cin;
using std::endl;

int main()
{
    // 1、C++大小写敏感
    int A = 10;
    int a = 11;
    cout << "The value of A is: " << A << endl;

    int b = 1;
    int c = 0;
    c = a + b;
    //cout << "The sum of a and b is: " << c << endl;
    cout << "The value of a is: " << a << "\n";

	/*2、调用C语言的输入输出函数,scanf_s()和printf()，需要包含头文件stdio.h。*/
	int d = 0;
    printf("Plese input the value of d:");
	scanf_s("%d", &d);
	printf("The value of d is: %d\n", d);
    
    //3、暂停程序，等待用户输入
    cin.get();
	//system("pause");//仅在Windows系统上有效，Linux和MacOS不支持，因此建议使用cin.get()来暂停程序，等待用户输入。
    return 0;
}
