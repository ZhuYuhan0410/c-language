//写一个函数，可以逆序一个字符串的内容。
#include<stdio.h>
#include <string.h>
int main()
{
    //定义一个字符串数组。
    char str[100];
    //输入字符串。
    printf("请输入一个字符串：\n");
    scanf("%s",str);
    //计算字符串长度。
    int len = strlen(str);
    //利用循环，逆序字符串。
    for(int i = 0;i < len / 2;i++)
    {
        //交换字符串中对应位置的字符。
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }

    //输出逆序后的字符串。
    printf("逆序后的字符串是：%s\n",str);

    return 0 ;
}