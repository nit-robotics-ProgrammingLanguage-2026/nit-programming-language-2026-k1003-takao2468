#include <stdio.h>

int main(void)
{
    typedef struct {
        int id;
        char *name;
        int m;
        int e;
    } Student;

    Student data[18] = {
        {2, "青井朱子", 67, 90},
        {3, "井木裕", 88, 45},
        {5, "宇多三鷹", 78, 99},
        {7, "江名前奈", 82, 55},
        {8, "中村清", 34, 88},
        {10, "吉田茂", 77, 66},
        {11, "田中稔", 62, 96},
        {12, "山本博", 72, 44},
        {13, "山本勇", 52, 64},
        {14, "吉田三郎", 82, 73},
        {15, "山田実", 92, 43},
        {16, "山本進", 62, 73},
        {17, "松本清", 72, 50},
        {18, "中村博", 82, 43},
        {19, "山田稔", 32, 100},
        {20, "山本茂", 62, 62},
        {21, "中川清", 82, 72},
        {22, "山本弘", 21, 55}
    };

    int a, b;
    int max_index;

    scanf("%d %d", &a, &b);

    if (a < 0 || b >= 18 || a > b)
    {
        printf("ERR");
        return 0;
    }

    max_index = a;

    for (int i = a + 1; i <= b; i++)
    {
        if (data[i].e > data[max_index].e)
        {
            max_index = i;
        }
    }

    printf("%d", data[max_index].id);

    return 0;
}
