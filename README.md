# static

用一个例子来说明

```c++
//定义Main.cpp
#include <iostream>

extern int s_Variable;

int main()
{
	std::cout<< s_Variable <<std::endl;
	std::cin.gei();
}
```

```c++
//情况1
//定义Static.cpp

static int s_Variable = 5;
//main函数中会报错 unresolved external symbol "int s_Variable" (?s_Variable@@3HA)
//意为无法解析的外部符号，链接器找不到外部（extern）的这个变量
//也就是说定义为static的变量或函数无法被链接器链接，只能在自己的类中使用
```

```C++
//情况2
//定义Static.cpp

int s_Variable = 5;
//会打印5
```

```C++



//定义Main.cpp
#include <iostream>

int s_Variable = 10;;

int main()
{
	std::cout<< s_Variable <<std::endl;
	std::cin.get();
}
```

```C++
//定义Static.cpp

static int  s_Variable = 5;
//打印10
```

```
int s_Variable = 5;
//会报错s_Variable已经定义
```

