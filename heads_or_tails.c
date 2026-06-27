#include <stdio.h>
#include <stdlib.h>   // rand, srand を使うため
#include <time.h>     // time を使うため 

int main()
{

    char name[50];
     printf("Who are you?\n> ");
     scanf("%s", name);
     printf("Hello, %s!\n", name);

     
    srand(time(NULL));   // 乱数シードを現在時刻で初期化 

    int h = 0;   // 表の回数 
    int t = 0;   // 裏の回数 

    printf("Tossing a coin...\n");

    // 3回コインを投げ、毎回 Heads/Tails を判定して集計・表示する
    // rand() % 2 が返す 0/1 をそのまま表裏に割り当てれば、文字への変換を挟まず最短で書ける
    // 剰余が 0 の回を Heads として出力・h を +1、それ以外を Tails として t を +1。終了時 h + t == 3になっている
  
    for (int i = 0; i < 3; i++) {
        if (rand() % 2 == 0) {
            printf("Round %d: Heads\n", i + 1);
            h++;
        } else {
            printf("Round %d: Tails\n", i + 1);
            t++;
        }
    }

    printf("Heads: %d, Tails: %d\n", h, t);

    if (h > t) {
        printf("%s won!\n",name);
    } else {
        printf("%s lost!\n",name);
    }

    return 0;
}
