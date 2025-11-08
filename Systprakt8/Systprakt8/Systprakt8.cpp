// Systprakt8.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <Windows.h>
#include <iostream>
struct Node {
    int x;
    int y;
    Node(int x, int y) : x(x), y(y) {}
};

volatile int h;
DWORD WINAPI right(LPVOID ihod) {
    h = 0;
    h += (int)ihod;
    return 0;
}

DWORD WINAPI Add(LPVOID iNum)
    {
    class Turtleracing {
    public:
        int arr[10][53];
        Node* turtleone;
        Node* turtletwo;
        Node* turtlethree;
        Node* turtlefour;
        Turtleracing() {
            srand(GetTickCount64());
            turtleone = new Node(1, 0);
            turtletwo = new Node(3, 0);
            turtlethree = new Node(5, 0);
            turtlefour = new Node(7, 0);
        }

        void print() {
            system("cls");
            for (int i = 0; i < 10; i++) {
                for (int j = 0; j < 52; j++) {
                    if ((i == 0 || i == 9 || j == 1 || j == 51) && (j != 0)) {
                        arr[i][j] = 1;
                    }
                    else {
                        arr[i][j] = 0;
                    }
                }
            }
            Node* one = turtleone;
            arr[one->x][one->y] = 6;
            Node* two = turtletwo;
            arr[two->x][two->y] = 6;
            Node* three = turtlethree;
            arr[three->x][three->y] = 6;
            Node* four = turtlefour;
            arr[four->x][four->y] = 6;
            for (int i = 0; i < 10; i++) {
                for (int j = 0; j < 53; j++) {
                    if (arr[i][j] == 0) {
                        std::cout << "  ";
                    }
                    else {
                        std::cout << arr[i][j] << " ";
                    }
                }
                std::cout << std::endl;
            }
        }
        void racing() {
            Node* one = turtleone;
            Node* two = turtletwo;
            Node* three = turtlethree;
            Node* four = turtlefour;
            HANDLE hThreadd;
            DWORD IDThreadd;
            int x = 0;
            while (one->y < 52 || two->y < 52 || three->y < 52 || four->y < 52) {
                int inc = rand() % 300 + 100;
                Sleep(inc);
                if (one->y < 52) {
                    int hod = rand() % 3 + 0;
                    hThreadd = CreateThread(NULL, 0, right, (void*)hod, 0, &IDThreadd);
                    if (one->y == 51 && h == 2) {
                        one->y = one->y + 1;
                    }
                    else
                        one->y = one->y + h;
                }
                else if (x == 0) {
                    x = 1;
                }
                if (two->y < 52) {
                    int hod = rand() % 3 + 0;
                    hThreadd = CreateThread(NULL, 0, right, (void*)hod, 0, &IDThreadd);
                    if (two->y == 51 && h == 2) {
                        two->y = two->y + 1;
                    }
                    else
                        two->y = two->y + h;
                }
                else if (x == 0) {
                    x = 2;
                }
                if (three->y < 52) {
                    int hod = rand() % 3 + 0;
                    hThreadd = CreateThread(NULL, 0, right, (void*)hod, 0, &IDThreadd);
                    if (three->y == 51 && h == 2) {
                        three->y = three->y + 1;
                    }
                    else
                        three->y = three->y + h;
                }
                else if (x == 0) {
                    x = 3;
                }
                if (four->y < 52) {
                    int hod = rand() % 3 + 0;
                    hThreadd = CreateThread(NULL, 0, right, (void*)hod, 0, &IDThreadd);
                    if (four->y == 51 && h == 2) {
                        four->y = four->y + 1;
                    }
                    else
                        four->y = four->y + h;
                }
                else if (x == 0) {
                    x = 4;
                }
                print();
            }
            switch (x) {
            case 1:std::cout << "Победителем становится черепашка под номером один" << std::endl;
                break;
            case 2:std::cout << "Победителем становится черепашка под номером два" << std::endl;
                break;
            case 3:std::cout << "Победителем становится черепашка под номером три" << std::endl;
                break;
            case 4:std::cout << "Победителем становится черепашка под номером четыре" << std::endl;
                break;
            }
        }
    };
    Turtleracing turtle;
    turtle.racing();
    return 0;
}

int main()
{
    srand(GetTickCount64());
    setlocale(0, "rus");
    int inc = rand() % 3 + 1;
    HANDLE hThread;
    DWORD IDThread;
    hThread = CreateThread(NULL, 0, Add, (void*)inc, 0, &IDThread);
    if (hThread == NULL) {
        return GetLastError();
    }
    WaitForSingleObject(hThread, INFINITE);
    return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
