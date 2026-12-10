#pragma once
// заголовочный файл библиотеки сортировок (здесь только объявления функций)

// простой обмен
void pr_obmen_asc(int* mass, int n);//по возрастанию
void pr_obmen_desc(int* mass, int n);//по убыванию

// простой выбор
void pr_vibor_asc(int* mass, int n);//по возрастанию
void pr_vibor_desc(int* mass, int n);//по убыванию

// бинарные вставки
void bin_vst_asc(int* mass, int n);//по возрастанию
void bin_vst_desc(int* mass, int n);//по убыванию

// сортировка Шелла
void sort_shell_asc(int* mass, int n);//по возрастанию
void sort_shell_desc(int* mass, int n);//по убыванию

// быстрая сортировка
void sort_quick_asc(int* mass, int n);//по возрастанию
void sort_quick_desc(int* mass, int n);//по убыванию

// внешняя сортировка (прямое слияние с файлами)
void sort_vnesh_asc(int* mass, int n);//по возрастанию
void sort_vnesh_desc(int* mass, int n);//по убыванию