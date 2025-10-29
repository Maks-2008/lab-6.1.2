#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

// --- Рекурсивна генерація масиву ---
void generateArrayRec(int a[], int n, int i, int minVal, int maxVal) {
    if (i == n) return;
    a[i] = minVal + rand() % (maxVal - minVal + 1);
    generateArrayRec(a, n, i + 1, minVal, maxVal);
}

// --- Рекурсивне виведення масиву ---
void printArrayRec(const int a[], int n, int i) {
    if (i == n) {
        cout << endl;
        return;
    }
    cout << setw(5) << a[i];
    printArrayRec(a, n, i + 1);
}

// --- Перевірка критерію ---
bool checkCriterion(int x) {
    return (x < 0 || x % 2 != 0);
}

// --- Рекурсивний підрахунок кількості ---
int countElementsRec(const int a[], int n, int i) {
    if (i == n) return 0;
    return (checkCriterion(a[i]) ? 1 : 0) + countElementsRec(a, n, i + 1);
}

// --- Рекурсивна сума елементів ---
int sumElementsRec(const int a[], int n, int i) {
    if (i == n) return 0;
    return (checkCriterion(a[i]) ? a[i] : 0) + sumElementsRec(a, n, i + 1);
}

// --- Рекурсивна заміна елементів нулями ---
void replaceWithZeroRec(int a[], int n, int i) {
    if (i == n) return;
    if (checkCriterion(a[i])) a[i] = 0;
    replaceWithZeroRec(a, n, i + 1);
}

// --- Головна програма ---
int main() {
    srand(time(0));

    const int N = 24;
    int a[N];

    // 1. Генеруємо масив
    generateArrayRec(a, N, 0, -50, 15);

    // 2. Виводимо початковий масив
    cout << "Початковий масив:" << endl;
    printArrayRec(a, N, 0);

    // 3. Обчислюємо кількість та суму елементів, що задовольняють критерій
    int k = countElementsRec(a, N, 0);
    int s = sumElementsRec(a, N, 0);

    cout << "\nКількість елементів, що задовольняють критерій: " << k << endl;
    cout << "Сума цих елементів: " << s << endl;

    // 4. Замінюємо ці елементи нулями
    replaceWithZeroRec(a, N, 0);

    // 5. Виводимо модифікований масив
    cout << "\nМодифікований масив:" << endl;
    printArrayRec(a, N, 0);

    return 0;
}

