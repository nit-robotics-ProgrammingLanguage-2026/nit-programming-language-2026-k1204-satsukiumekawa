#include <stdio.h>

/* 再帰関数を使って組み合わせの数を計算する */
int combination(int total, int selected)
{
    /* 0個選ぶ場合、またはすべて選ぶ場合は1を返す */
    if (selected == 0 || selected == total) {
        return 1;
    }

    /* パスカルの三角形の性質を利用して計算する */
    return combination(total - 1, selected - 1)
         + combination(total - 1, selected);
}

int main(void)
{
    int total, selected;

    if (scanf("%d %d", &total, &selected) != 2) {
        return 0;
    }

    printf("%d\n", combination(total, selected));

    return 0;
}
