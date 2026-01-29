#include <iostream>
#include <limits>
#include "max_finder.h"

using namespace std;

void context_menu() {
    cout << "***********************************************************************************************************************" << endl;
    cout << "/                                                  Context menu                                                       /" << endl;
    cout << "/ Task: Поиск максимального элемента в массиве                                                                       /" << endl;
    cout << "/ Completed by: Maхнач А. М.                                                                                          /" << endl;
    cout << "/ Option: 11                                                                                                          /" << endl;
    cout << "/ Condition: Для заданного одномерного массива A из N элементов найти значение                                        /" << endl;
    cout << "/           максимального элемента массива. Рекурсивную функцию применять каждый раз                                 /" << endl;
    cout << "/           отдельно для первой трети массива и для остальной части (2/3) массива.                                   /" << endl;
    cout << "***********************************************************************************************************************" << endl << endl;
}

void print_array(int arr[], int n, const char* name) {
    cout << name << " = [";
    for (int i = 0; i < n; i++) {
        cout << arr[i];
        if (i < n - 1) {
            cout << ", ";
        }
    }
    cout << "]" << endl;
}

void input_array(int arr[], int n, const char* name) {
    cout << "Введите " << n << " элементов для массива " << name << ":" << endl;
    
    for (int i = 0; i < n; i++) {
        cout << name << "[" << i + 1 << "] = ";
        while (!(cin >> arr[i])) {      
            cout << "Ошибка! Введите целое число: ";
            cin.clear();      
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
}

int main() {
    context_menu();
    
    char ch;
    
    do {
        int n;
        do {
            cout << "Введите размерность массива n (положительное число): ";
            while (!(cin >> n)) {
                cout << "Ошибка! Введите целое число: ";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            }
            
            if (n <= 0) {
                cout << "Ошибка! Размерность должна быть положительным числом." << endl;
            }
        } while (n <= 0);

        int* A = new int[n];

        cout << endl;
        input_array(A, n, "A");
        
        cout << "\nПоиск максимального элемента..." << endl;
        int max_element = findMax(A, n);
        
        cout << "\nДетали рекурсивного поиска:" << endl;
        cout << "--------------------------" << endl;
        cout << "Рекурсивное разделение массива на первую 1/3 и оставшиеся 2/3" << endl;
        cout << "Базовые случаи: 1 или 2 элемента" << endl;

        cout << "\n" << string(60, '=') << endl;
        cout << "РЕЗУЛЬТАТЫ:" << endl;
        cout << string(60, '=') << endl;
        print_array(A, n, "Исходный массив A");
        cout << "Максимальный элемент: " << max_element << endl;
        cout << string(60, '=') << endl;

        delete[] A;

        do {
            cout << "\nЖелаете продолжить? (y/n): ";
            cin >> ch;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            
            if (ch != 'y' && ch != 'n' && ch != 'у' && ch != 'н') {
                cout << "Неверный ввод! Пожалуйста, введите 'y' или 'n'." << endl;
            }
        } while (ch != 'y' && ch != 'n' && ch != 'у' && ch != 'н');
        
        if (ch == 'y' || ch == 'у') {
            cout << "\n" << string(60, '-') << endl;
            cout << "НОВЫЙ РАСЧЕТ" << endl;
            cout << string(60, '-') << endl;
        }
        
    } while (ch == 'y' || ch == 'у');

    cout << "\nПрограмма завершена. Нажмите любую клавишу для выхода..." << endl;
    cin.get();
    
    return 0;
}