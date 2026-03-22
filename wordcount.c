#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(int argc, char *argv[]) {
    if (argc != 3) {
        printf("用法: wordcount.exe -c|-w filename.txt\n");
        return 1;
    }

    char *param = argv[1];
    char *filename = argv[2];
    FILE *file = fopen(filename, "r");

    if (file == NULL) {
        printf("无法打开文件: %s\n", filename);
        return 1;
    }

    if (strcmp(param, "-c") == 0) {
        // 统计字符数
        int charCount = 0;
        int ch;
        while ((ch = fgetc(file)) != EOF) {
            charCount++;
        }
        printf("字符数：%d\n", charCount);
    } 
    else if (strcmp(param, "-w") == 0) {
        // 统计单词数
        int wordCount = 0;
        int ch;
        int inWord = 0;
        while ((ch = fgetc(file)) != EOF) {
            if (ch == ' ' || ch == ',' || ch == '\t' || ch == '\n') {
                inWord = 0;
            } else {
                if (!inWord) {
                    wordCount++;
                    inWord = 1;
                }
            }
        }
        printf("单词数：%d\n", wordCount);
    } 
    else {
        printf("参数错误，请使用 -c 或 -w\n");
    }

    fclose(file);
    return 0;
}
