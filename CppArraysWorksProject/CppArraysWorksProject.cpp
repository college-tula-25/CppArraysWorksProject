#include <iostream>
#include <vector>

void ArrayPrint(std::vector<int> array);
bool ArrayIsSort(std::vector<int> array);
void ArraySort(std::vector<int>& array);


int main()
{
    srand(time(nullptr));

    std::vector<int> array;

    for (int i{}; i < 10; i++)
        array.push_back(rand() % 100);

    ArrayPrint(array);
    std::cout << std::boolalpha << ArrayIsSort(array) << "\n\n";

    ArraySort(array);
    ArrayPrint(array);
    std::cout << std::boolalpha << ArrayIsSort(array) << "\n";
}

void ArrayPrint(std::vector<int> array)
{
    for (int item : array)
        std::cout << item << " ";
    std::cout << "\n";
}

bool ArrayIsSort(std::vector<int> array)
{
    for (int i{}; i < array.size() - 1; i++)
        if (array[i] > array[i + 1])
            return false;
    return true;
}

void ArraySort(std::vector<int>& array)
{
    for (size_t i{}; i < array.size(); i++)
        for (size_t j{ array.size() - 1 }; j > i; j--)
            if (array[j] < array[j - 1])
                std::swap(array[j], array[j - 1]);
}
