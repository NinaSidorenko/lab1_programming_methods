#include "abit.hpp"

int main ()
{
    const char* filepath = "Sort10.csv";
    std::ifstream is(filepath);
    setlocale(LC_ALL, "rus"); 
    

    if (is.is_open()) {
        size_t size;
        is >> size;
        std::cout << size;
        Abiturient *abiturients = new Abiturient[size];

        for (int i = 0; i < size; i++)
        {
            is >> abiturients[i];
            std::cout << abiturients[i];
        }
    }

    return 0;
}