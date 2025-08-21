#include <iostream>
using namespace std;



class Human
{
public:
    int age;
    int weight;
    string name;

    void Print()
    {

        cout << "имя" << name << "\nвес" << weight << "\nвозрост" << age << endl << endl;
    }
};

/*перегрузка оператора == и !=*/

class Point
{
private:
    int x;
    int y;

public:

    Point()
    {
        x = 0;
        y = 0;
        cout << this << "constructor" << endl;
    }

    Point(int valueX, int valueY)
    {
        x = valueX;
        y = valueX;
        cout << this << "constructor" << endl;
    }

    bool operator ==(const Point& other)
    {
        return this->x == other.x && this->y == other.y;

    }
    bool operator !=(const Point& other)
    {
        return !(this->x == other.x && this->y == other.y);

    }
    Point operator +(const Point& other)
    {
        Point temp;
        temp.x = this->x + other.x;
        temp.y = this->x + other.y;
        return temp;



    }
   


};


class MyClass
{
public:
    int* data;
    MyClass(int size)
    {
        this->Size = size;
        this->data = new int[size];

        for (int i = 0; i < size; i++)
        {
            data[i] = i;

        }
        cout << "Вызывался конструктор " << this << endl;

    };

    MyClass(const MyClass& other)
    {
        this->Size = other.Size;
        this->data = new int[other.Size];
        for (int i = 0; i < other.Size; i++)
        {
            this->data[i] = other.data[i];

        }
        cout << "Вызывался конструктор кор=пирования" << this << endl;




    }

    MyClass& operator =(const MyClass& other)
    {
        cout << "Выполнился оператор =" << this << endl;
        this->Size = other.Size;
        if (this->data != nullptr)
        {
            delete[] this->data;

        }
        this->data = new int[other.Size];
        for (int i = 0; i < other.Size; i++)
        {
            this->data[i] = other.data[i];

        }
        return *this;


    }



    ~MyClass()
    {
        cout << "Вызывался деструктор " << this << endl;
        delete[] data;

    };
private:
    int Size;


};


int main()
{
    Point a(5, 1);
    Point b(9, 4);

    Point c = a + b;





    return 0;
}


