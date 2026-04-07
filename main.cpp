#include "abit.hpp"
#include <algorithm> 
#include <chrono>
#include <array>

int main ()
{
    setlocale(LC_ALL, "rus");

    // const char* filepath100 = "Sort100.csv";
    // const char* filepath1000 = "Sort1000.csv";
    // const char* filepath5000 = "Sort5000.csv";
    // const char* filepath10000 = "Sort10000.csv";
    // const char* filepath25000 = "Sort25000.csv";
    // const char* filepath50000 = "Sort50000.csv";
    // const char* filepath75000 = "Sort75000.csv";
    // const char* filepath90000 = "Sort90000.csv";
    // const char* filepath100000 = "Sort100000.csv";
    // const char* filepath150000 = "Sort150000.csv";

    std::ofstream result("result.txt");
    if (result.is_open()) 
    {
        int sizes[10] = {100, 1000, 5000, 10000, 25000, 50000, 75000, 90000, 100000, 150000};
        for (int j = 0; j <10; j++)
        {
        std::string filename1 = "Sort" + std::to_string(sizes[j]) + ".csv";
        std::ifstream is(filename1); 
        if (is.is_open()) {
            size_t size;
            is >> size;
            is.ignore();

            Abiturient *abiturients = new Abiturient[size];
            Abiturient *abiturients1 = new Abiturient[size];
            Abiturient *abiturients2 = new Abiturient[size];
            Abiturient *abiturients3 = new Abiturient[size];
            Abiturient obj;

            for (size_t i = 0; i < size; i++)
            {     
                is >> obj;
                abiturients[i] = obj;
                abiturients1[i] = obj;
                abiturients2[i] = obj;
                abiturients3[i] = obj;
            }
            is.close();

            auto start = std::chrono::high_resolution_clock::now();
            selectSort(abiturients, size);
            auto stop = std::chrono::high_resolution_clock::now();

            result << "SelectSort " << size <<": "<< std::chrono::duration_cast<std::chrono::microseconds>(stop - start).count() << std::endl;
            
            std::string filepath_out = "Sort"+std::to_string(sizes[j])+"_selectsort.txt";
            std::ofstream os_select(filepath_out);
            if (os_select.is_open())
            {
                for (size_t i = 0; i < size; i++)
                    os_select << abiturients[i];
                os_select.close();
            }
            
            start = std::chrono::high_resolution_clock::now();
            heapSort(abiturients1, size);
            stop = std::chrono::high_resolution_clock::now();

            result << "HeapSort " << size << ": "<< std::chrono::duration_cast<std::chrono::microseconds>(stop - start).count() << std::endl;

            filepath_out = "Sort"+std::to_string(sizes[j])+"_heapsort.txt";
            std::ofstream os_heap(filepath_out);
            if (os_heap.is_open())
            {
                for (size_t i = 0; i < size; i++)
                    os_heap << abiturients1[i];
                os_heap.close();
            }

            start = std::chrono::high_resolution_clock::now();
            mergeSort(abiturients2, 0, size - 1);
            stop = std::chrono::high_resolution_clock::now();

            result << "MergeSort " << size <<": " << std::chrono::duration_cast<std::chrono::microseconds>(stop - start).count() << std::endl;


            filepath_out = "Sort"+std::to_string(sizes[j])+"_mergesort.txt";
            std::ofstream os_merge(filepath_out);
            if (os_merge.is_open())
            {
                for (size_t i = 0; i < size; i++)
                    os_merge << abiturients2[i];
                os_merge.close();
            }      
   
            start = std::chrono::high_resolution_clock::now();
            std::sort(abiturients3, abiturients3 + size, std::less<Abiturient>());
            stop = std::chrono::high_resolution_clock::now();

            result << "std::sort " << size <<": " << std::chrono::duration_cast<std::chrono::microseconds>(stop - start).count() << std::endl;

        
            filepath_out = "Sort"+std::to_string(sizes[j])+"_stdsort.txt";
            std::ofstream os_stdsort(filepath_out);
            if (os_stdsort.is_open())
            {
                for (size_t i = 0; i < size; i++)
                {
                    os_stdsort << abiturients3[i];
                }
                os_stdsort.close();
            }

            delete [] abiturients;
            delete [] abiturients1;
            delete [] abiturients2;
            delete [] abiturients3;
        }
        }
        result.close();
    }
    return 0;
}