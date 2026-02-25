#include <iostream>
#include <stdexcept>

class Vector {
private:
    int* data;
    int size;

public:
    Vector(int newSize) {
        size = newSize;
        data = new int[size];
        for (int i = 0; i < size; i++) {
            data[i] = 0;
        }
    }

    ~Vector() {
        delete[] data;
    }

    Vector(const Vector& other) {
        size = other.size;
        data = new int[size];
        for (int i = 0; i < size; i++) {
            data[i] = other.data[i];
        }
    }

    void input() {
        std::cout << "Введите " << size << " чисел:" << std::endl;
        for (int i = 0; i < size; i++) {
            std::cin >> data[i];
        }
    }

    void print() const {
        std::cout << "[ ";
        for (int i = 0; i < size; i++) {
            std::cout << data[i] << " ";
        }
        std::cout << "]" << std::endl;
    }

    int getSize() const {
        return size;
    }

    Vector add(const Vector& other) const {
        if (size != other.size) {
            throw std::invalid_argument("Размеры векторов не совпадают!");
        }

        Vector result(size);
        for (int i = 0; i < size; i++) {
            result.data[i] = data[i] + other.data[i];
        }
        return result;
    }

    Vector subtract(const Vector& other) const {
        if (size != other.size) {
            throw std::invalid_argument("Размеры векторов не совпадают!");
        }

        Vector result(size);
        for (int i = 0; i < size; i++) {
            result.data[i] = data[i] - other.data[i];
        }
        return result;
    }

    Vector multiply(const Vector& other) const {
        if (size != other.size) {
            throw std::invalid_argument("Размеры векторов не совпадают!");
        }

        Vector result(size);
        for (int i = 0; i < size; i++) {
            result.data[i] = data[i] * other.data[i];
        }
        return result;
    }

    Vector divide(const Vector& other) const {
        if (size != other.size) {
            throw std::invalid_argument("Размеры векторов не совпадают!");
        }

        Vector result(size);
        for (int i = 0; i < size; i++) {
            if (other.data[i] == 0) {
                throw std::invalid_argument("Деление на ноль!");
            }
            result.data[i] = data[i] / other.data[i];
        }
        return result;
    }

    int& operator[](int index) {
        if (index < 0 || index >= size) {
            throw std::out_of_range("Индекс выходит за границы вектора!");
        }
        return data[index];
    }
};

int main() {
    system("chcp 1251 > nul");
    setlocale(LC_ALL, "Russian");
    try {

        Vector A(3);
        Vector B(3);

        A[0] = 10; A[1] = 20; A[2] = 30;
        B[0] = 1; B[1] = 2; B[2] = 3;

        std::cout << "Вектор A: ";
        A.print();
        std::cout << "Вектор B: ";
        B.print();
        std::cout << std::endl;

        std::cout << "A + B = ";
        A.add(B).print();

        std::cout << "A - B = ";
        A.subtract(B).print();

        std::cout << "A * B = ";
        A.multiply(B).print();

        std::cout << "A / B = ";
        A.divide(B).print();

    }
    catch (const std::exception& e) {
        std::cout << "Ошибка: " << e.what() << std::endl;
    }

    return 0;
}
