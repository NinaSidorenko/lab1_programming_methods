#include "abit.hpp"

int main ()
{
    const char* filepath = "Sort10.csv";
    std::ifstream is(filepath);
    setlocale(LC_ALL, "rus"); 
    

    if (is.is_open()) {
        size_t size;
        is >> size;
        std::cout << size << std::endl;
        Abiturient *abiturients = new Abiturient[size];

        for (int i = 0; i < size; i++)
            is >> abiturients[i];
        is.close();

        selectSort(abiturients, size);
        
        const char* filepath_out = "Sort10_selectsort.txt";
        std::ofstream os_select(filepath_out);
        if (os_select.is_open())
        {
            for (int i = 0; i < size; i++)
                os_select << abiturients[i];
            os_select.close();
        }

        heapSort(abiturients, size);
        filepath_out = "Sort10_heapsort.txt";
        std::ofstream os_heap(filepath_out);
        if (os_heap.is_open())
        {
            for (int i = 0; i < size; i++)
                os_heap << abiturients[i];
            os_heap.close();
        }

        mergeSort(abiturients, 0, size - 1);
        filepath_out = "Sort10_mergesort.txt";
        std::ofstream os_merge(filepath_out);
        if (os_merge.is_open())
        {
            for (int i = 0; i < size; i++)
                os_merge << abiturients[i];
            os_merge.close();
        }
    }

    

    return 0;
}