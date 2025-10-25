// pr5.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

class DoublyLinkedList {
private:
    struct Node {
        int data;       
        Node* next;      
        Node* prev;     
        Node(int value) : data(value), next(nullptr), prev(nullptr) {}
    };
    Node* head;  
    Node* tail;  
public:
    DoublyLinkedList() {
        head = nullptr;
        tail = nullptr;
    }

    void push_front(int value) {
        Node* ne = new Node(value);
        if (head == nullptr) {
            head = ne;
            tail = ne;
        }
        else {
            ne->next = head;    
            head->prev = ne;    
            head = ne;          
        }
    }

    void push_back(int value) {
        Node* ne = new Node(value);
        if (tail == nullptr) {
            head = ne;
            tail = ne;
        }
        else {
            ne->prev = tail;   
            tail->next = ne;   
            tail = ne;         
        }
    }
    void pop_front() {
        if (head == nullptr) {
            cout << "Список пуст\n";
        }
        else {
            Node* te = head;  
            head = head->next;
            if (head != nullptr) {
                head->prev = nullptr; 
            }
            else {
                tail = nullptr;  
            }
            delete te; 
        }
    }
    void pop_back() {
        if (tail == nullptr) {
            cout << "Список пуст\n";
        }
        else {
            Node* te = tail;
            tail = tail->prev;
            if (tail != nullptr) {
                tail->next = nullptr;
            }
            else {
                head = nullptr;  
            }
            delete te;  
        }
    }
    void display() {
        if (head == nullptr) {
            cout << "Список пуст\n";
        }
        else {
            cout << "Элементы списка: ";
            Node* cu = head; 
            while (cu != nullptr) {
                cout << cu->data << " ";
                cu = cu->next;
            }
            cout << endl;
        }
    }
    void sort() {
        if (head == nullptr) {
            cout << "Список пуст\n" << endl;
        }
        else {
            bool sw; 
            do {
                sw = false;
                Node* cu = head;
                while (cu->next != nullptr) {
                    if (cu->data > cu->next->data) {
                        int temp = cu->data;
                        cu->data = cu->next->data;
                        cu->next->data = temp;
                        sw = true;  
                    }
                    cu = cu->next;  
                }
            } while (sw); 
            cout << "Список отсортирован\n";
        }
    }
    void remove_duplicates() {
        if (head == nullptr) {
            cout << "Список пуст\n";
        }
        else {
            Node* cu = head;
            while (cu != nullptr && cu->next != nullptr) {
                Node* chr = cu->next;
                while (chr != nullptr) 
                {
                    if (chr->data == cu->data) 
                    {
                        Node* du = chr; 
                        if (chr->prev != nullptr) 
                        {
                            chr->prev->next = chr->next;
                        }
                        if (chr->next != nullptr) 
                        {
                            chr->next->prev = chr->prev;
                        }
                        if (chr == tail) 
                        {
                            tail = chr->prev;
                        }
                        chr = chr->next;  
                        delete du;         
                    }
                    else {
                        chr = chr->next;  
                    }
                }
                cu = cu->next;  
            }
            cout << "Дубликаты удалены\n";
        }
    }
};

int main()
{
    setlocale(LC_ALL, "RU"); 
    DoublyLinkedList list;  
    bool menu = true;       
    short com;           
    int num;                

    while (menu) {
        cout << endl;
        cout << "Список возможных действий:\n";
        cout << "1. Добавить элемент в начало\n";
        cout << "2. Добавить элемент в конец\n";
        cout << "3. Удалить элемент с начала\n";
        cout << "4. Удалить элемент с конца\n";
        cout << "5. Отобразить список\n";
        cout << "6. Отсортировать список\n";
        cout << "7. Удалить дубликаты\n";
        cout << "8. Выйти\n";
        cout << "Выберите действие: ";
        cin >> com;
        switch (com) {
        case 1:
            cout << "Введите число: ";
            cin >> num;
            list.push_front(num);
            break;
        case 2:
            cout << "Введите число: ";
            cin >> num;
            list.push_back(num);
            break;
        case 3:
            list.pop_front();
            break;
        case 4:
            list.pop_back();
            break;
        case 5:
            list.display();
            break;
        case 6:
            list.sort();
            break;
        case 7:
            list.remove_duplicates();
            break;
        case 8:
            menu = false;
            break;
        default:
            cout << "Ошибка!" << endl;
            break;
        }
    }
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
