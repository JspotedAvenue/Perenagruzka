#include <iostream>
using namespace std;

//class MyVector
//{
//    int* arr;
//    int size;
//public:
//    MyVector() { arr = nullptr; size = 0; }
//    MyVector(int s)
//    {
//        size = s;
//        arr = new int[size] { 0 };
//    }
//    ~MyVector()
//    {
//        delete[] arr;
//        size = 0;
//    }
//    void Init()
//    {
//        for (int i = 0; i < size; i++)
//        {
//            arr[i] = rand() % 50;
//        }
//    }
//    void Print()
//    {
//        for (int i = 0; i < size; i++)
//        {
//            cout << arr[i] << "\t";
//        }
//        cout << endl;
//    }
//    int GetSize()
//    {
//        return size;
//    }
//    int operator[](int index)
//    {
//        return arr[index];
//    }
//    void operator() ()
//    {
//        for (int i = 0; i < size; i++)
//        {
//            cout << arr[i] << "\t";
//        }
//        cout << endl;
//    }
//
//    void operator() (int a)
//    {
//        for (int i = 0; i < size; i++)
//        {
//            arr[i] += a;
//        }
//    }
//    void Input()
//    {
//        cout << "введите " << size << " элементов массива:\n";
//        for (int i = 0; i < size; i++)
//        {
//            cout << "arr[" << i << "] = ";
//            cin >> arr[i];
//        }
//    }
//    void Reverse()
//    {
//        cout << "массив в обратном порядке:\n";
//        for (int i = size - 1; i >= 0; i--)
//        {
//            cout << arr[i] << "\t";
//        }
//        cout << endl;
//    }
//};
//
//int main()
//{
//    MyVector obj(5);
//
//    cout << "инициализация случайными значениями\n";
//    obj.Init();
//    obj();
//
//    cout << "\nдобавляем +10 ко всем элементам\n";
//    obj(10);
//    obj();
//
//    cout << "\nввод значений с клавиатуры\n";
//    obj.Input();
//    obj();
//
//    cout << "\nвывод в обратном порядке\n";
//    obj.Reverse();
//
//    return 0;