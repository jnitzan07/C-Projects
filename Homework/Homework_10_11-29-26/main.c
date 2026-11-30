#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <conio.h>
#include <Windows.h>

#define ROWS 7
#define COLS 48
#define SCREEN 15

const char *letters = "JONATH";
const char font[6][7][6] = {
    {"    *", "    *", "    *", "    *", "*   *", "*   *", " *** "}, //J
    {" *** ", "*   *", "*   *", "*   *", "*   *", "*   *", " *** "}, //O
    {"*   *", "**  *", "* * *", "*  **", "*   *", "*   *", "*   *"}, //N
    {" *** ", "*   *", "*   *", "*****", "*   *", "*   *", "*   *"}, //A
    {"*****", "  *  ", "  *  ", "  *  ", "  *  ", "  *  ", "  *  "}, //T
    {"*   *", "*   *", "*   *", "*****", "*   *", "*   *", "*   *"}  //H
};

void build_name(char name[][COLS], char *text) {
    for (int r = 0; r < ROWS; r++) {
        name[r][0] = '\0';
        for (int k = 0; text[k] != '\0'; k++) {
            int idx = (int)(strchr(letters, text[k]) - letters);
            strcat(name[r], font[idx][r]);
            if (text[k + 1] != '\0') {
                strcat(name[r], " ");
            }
        }
    }
}

void print_name(char name[][COLS]) {
    for (int i = 0; i < ROWS; i++) {
        printf("%s\n", name[i]);
    }
}

void draw_frame(char name[][COLS], int pos) {
    for (int r = 0; r < SCREEN; r++) {
        int idx = (r - pos + SCREEN) % SCREEN;
        if (idx < ROWS) {
            printf("%s\n", name[idx]);
        } else {
            printf("\n");
        }
    }
}

void run_marquee(char name[][COLS], int direction) {
    int pos = 0;
    while (!_kbhit()) {
        system("cls");
        draw_frame(name, pos);
        printf("\nPress any key to stop...\n");
        pos = (pos + direction + SCREEN) % SCREEN;
        Sleep(150);
    }
    _getch();
}

int get_direction() {
    int choice;
    printf("\nMarquee direction: 1) down  2) up: ");
    scanf("%d", &choice);

    if (choice == 2) return -1;
    return 1;
}

void star_name() {
    char name[ROWS][COLS];
    build_name(name, "JONATHAN");

    printf("\n--- Problem 1: Name pattern ---\n\n");
    print_name(name);

    int direction = get_direction();
    run_marquee(name, direction);
    system("cls");
}





void gen_nums(int *arr, int length, int min, int max) {
    srand(time(NULL));
    for (int i = 0; i < length; i++) {
        arr[i] = (rand() % (max - min + 1)) + min;
    }
}

void print_arr(int arr[], int length) {
    for (int i = 0; i < length; i++) {
        if (i > 0) {
            printf(", ");
        }
        printf("%d", arr[i]);
    }
    printf("\n");
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sort_nums(int arr[], int length) {
    for (int i = 0; i < length - 1; i++) {
        for (int j = 0; j < length - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

int has_num(int arr[], int length, int num) {
    for (int i = 0; i < length; i++) {
        if (arr[i] == num) return 1;
    }
    return 0;
}

void insert_num(int arr[], int length, int num) {
    int i = length - 1;
    while (i >= 0 && arr[i] > num) {
        arr[i + 1] = arr[i];
        i--;
    }
    arr[i + 1] = num;
}

int get_new_num(int arr[], int length) {
    int num;
    printf("\nEnter a number (about 50) not in the array: ");
    scanf("%d", &num);

    while (has_num(arr, length, num)) {
        printf("%d is already in the array, try again: ", num);
        scanf("%d", &num);
    }
    return num;
}

void sort_arr() {
    int arr_len = 15;
    int max = 99;

    int arr[arr_len + 1];
    gen_nums(arr, arr_len, 0, max);

    printf("\n--- Problem 2: Random numbers, sort, insert ---\n\n");

    printf("Before sort:  ");
    print_arr(arr, arr_len);

    sort_nums(arr, arr_len);
    printf("After sort:   ");
    print_arr(arr, arr_len);

    int num = get_new_num(arr, arr_len);
    insert_num(arr, arr_len, num);

    printf("After insert: ");
    print_arr(arr, arr_len + 1);
}





#define TROWS 10

void build_triangle(int tri[][TROWS], int rows) {
    for (int i = 0; i < rows; i++) {
        tri[i][0] = 1;
        tri[i][i] = 1;
        for (int j = 1; j < i; j++) {
            tri[i][j] = tri[i - 1][j - 1] + tri[i - 1][j];
        }
    }
}

void print_triangle(int tri[][TROWS], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int s = 0; s < (rows - 1 - i) * 3; s++) {
            printf(" ");
        }
        for (int j = 0; j <= i; j++) {
            printf("%6d", tri[i][j]);
        }
        printf("\n");
    }
}

void binomial_triangle() {
    int tri[TROWS][TROWS] = {0};
    build_triangle(tri, TROWS);

    printf("\n--- Problem 3: Binomial triangle ---\n\n");
    print_triangle(tri, TROWS);
}



void print_menu() {
    printf("\n===== Homework 10 =====\n");
    printf("1. Name pattern and marquee\n");
    printf("2. Random numbers, sort, insert\n");
    printf("3. Binomial triangle\n");
    printf("0. Exit\n");
    printf("Choice: ");
}

int main() {
    int choice;

    do {
        print_menu();
        scanf("%d", &choice);

        switch (choice) {
            case 1: star_name(); break;
            case 2: sort_arr(); break;
            case 3: binomial_triangle(); break;
            case 0: break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}