//输入一个整数数组，实现一个函数，

//来调整该数组中数字的顺序使得数组中所有的奇数位于数组的前半部分，

//所有偶数位于数组的后半部分。
#include <stdio.h>
int main ()
{
    //首先，定义一个数组。
    int nums[10];
    //计算数组长度。
    int len = sizeof(nums) / sizeof(nums[0]);
    //利用循环，输入数组元素。
    for(int i = 0;i < len;i++)
    {
        printf("请输入第%d个元素：\n",i + 1);
        scanf("%d",&nums[i]);
    }
    //定义两个变量，分别指向数组的首尾。
    int left = 0;
    int right = len - 1;
    //利用循环，调整数组中数字的顺序。
    while(left < right)
    {
        //如果左边是奇数，左指针右移。
        if (nums[left] % 2 == 1)
        {
            left ++;
        }
        else if (nums[right] % 2 == 0)
        {
            right --;
        }
        else
        {
            //如果左边是偶数，右边是奇数，则交换两个数的位置。
            int temp = nums[left];
            nums[left] = nums[right];
            nums[right] = temp;
        }
    }
    //奇偶性相同的元素才比较大小并交换
    for(int i = 0;i < len -1;i++)
    {
        for(int j = 0;j < len - 1 - i;j++)
        {
            if(nums[j] % 2 == nums[j + 1] % 2 && nums[j] > nums[j + 1])
            {
                int temp = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = temp;
            }
        }
    }
    //输出调整后的数组。
    printf("调整后的数组为：\n");
    for(int i = 0;i < len;i++)
    {
        printf("%d ",nums[i]);
    }
    return 0;
}

