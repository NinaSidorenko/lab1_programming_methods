/*Массив данных об абитуриентах, поступающих в институт:
ФИО абитуриента, факультет, специальность, сумма баллов  по вступительным испытаниям 
(сравнение по полям – сумма  баллов (по убыванию), ФИО, факультет, специальность)
 
16) 16, а, д, ж 
а) Сортировка выбором 
д) Пирамидальная сортировка 
ж) Сортировка слиянием
*/

#ifndef Abit_HPP
#define Abit_HPP

#include <iostream>
#include <fstream>
#include <string>

class Abiturient
{
    std::string fio;
    std::string faculty;
    std::string specialization;
    unsigned int point_sum;

    public:
        Abiturient (): 
        fio(""), faculty(""), specialization(""), point_sum(0)
        {}

        Abiturient (std::string last_name, std::string first_name, std::string middle_name, std::string faculty, std::string specialization, unsigned int point_sum):
        fio(fio), faculty(faculty), specialization(specialization), point_sum(point_sum)
        {}

        Abiturient (const Abiturient &other):
        fio(other.fio), faculty(other.faculty), specialization(other.specialization), point_sum(other.point_sum)
        {}

        ~Abiturient ()
        {
            fio.~basic_string();
            faculty.~basic_string();
            specialization.~basic_string();
        }

        Abiturient& operator = (const Abiturient &other)
        {
            if (this != &other)
            {
                this->fio = other.fio;
                this->faculty = other.faculty;
                this->specialization = other.specialization;
                this->point_sum = other.point_sum;
            }
            return *this;
        }
        
        std::string& get_fio() {return fio;} const
        std::string& get_faculty() {return faculty;} const
        std::string& get_specialization() {return specialization;} const
        unsigned int get_point_sum() {return point_sum;} const

        void set_fio(const std::string& new_fio) {fio = new_fio;}
        void set_faculty(const std::string& new_faculty) {faculty = new_faculty;}
        void set_specialization(const std::string& new_specialization) {specialization = new_specialization;}
        void set_point_sum(unsigned int new_point_sum) {point_sum = new_point_sum;}

        bool operator < (const Abiturient &other)
        {
            if (this->point_sum > other.point_sum)
                return true;
            else if (this->point_sum < other.point_sum)
                return false;
            else 
            {
                if (this->fio < other.fio)
                        return true;
                else if (this->fio > other.fio)
                    return false;
                else 
                {
                    if (this->faculty < other.faculty)
                        return true;
                    else if (this->faculty > other.faculty)
                                return false;
                    else 
                    {
                        if (this->specialization < other.specialization)
                            return true;
                        else
                            return false;
                            
                        
                    }
                }
            }    
        }

        bool operator > (const Abiturient &other)
        {
            if (this->point_sum < other.point_sum)
                return true;
            else if (this->point_sum > other.point_sum)
                return false;
            else 
            {
                if (this->fio > other.fio)
                    return true;
                else if (this->fio < other.fio)
                    return false;
                else  
                {
                    if (this->faculty > other.faculty)
                        return true;
                    else if (this->faculty < other.faculty)
                        return false;
                    else 
                    {
                        if (this->specialization > other.specialization)
                            return true;
                        else
                            return false;
                            
                        
                    }
                }
            }
        }

        bool operator <= (const Abiturient &other)
        {
            if (this->point_sum > other.point_sum)
                return true;
            else if (this->point_sum < other.point_sum)
                return false;
            else 
            {
                if (this->fio < other.fio)
                    return true;
                else if (this->fio > other.fio)
                    return false;
                else 
                {
                    if (this->faculty < other.faculty)
                        return true;
                    else if (this->faculty > other.faculty)
                        return false;
                    else 
                    {
                        if (this->specialization <= other.specialization)
                            return true;
                        else
                            return false;
                            
                        
                    }
                }
            }    
        }

        bool operator >= (const Abiturient &other)
        {
            if (this->point_sum < other.point_sum)
                return true;
            else if (this->point_sum > other.point_sum)
                return false;
            else 
            {
                if (this->fio > other.fio)
                    return true;
                else if (this->fio < other.fio)
                    return false;
                else 
                {                    
                    if (this->faculty > other.faculty)
                        return true;
                    else if (this->faculty < other.faculty)
                        return false;
                    else 
                    {
                        if (this->specialization >= other.specialization)
                            return true;
                        else
                            return false;
                            
                        
                    }
                }
            }    
        }


    };

    std::ifstream& operator >> (std::ifstream& is, Abiturient& obj)
    {
        std::string fio;
        std::string faculty;
        std::string specialization;
        std::string point_sum;
        if (is.is_open())
        {
            
            while (std::isspace(is.peek())) 
            is.get();

            std::getline(is, fio, ';');
            std::getline(is, faculty, ';');
            std::getline(is, specialization, ';');
            std::getline(is, point_sum, '\n');
            
            obj.set_fio(fio);
            obj.set_faculty(faculty);
            obj.set_specialization(specialization);
            obj.set_point_sum(std::stoul(point_sum));
        }

        return is;
    }

    std::ostream& operator << (std::ostream& os, Abiturient& obj)
    {

        os << obj.get_fio() << " ";
        os << obj.get_faculty() << " ";
        os << obj.get_specialization()<< " ";
        os << obj.get_point_sum() << std::endl;

        return os;
    }

    void selectSort(Abiturient a[], long size)
    {
        long i, j, k; 
        Abiturient x;
        for(i = 0; i < size-1; i++)
        {   							
            k = i;
            x = a[i];
            for(j = i + 1; j < size; j++)	
            {
            if (a[j] < x)
            {
                k = j;
                x = a[j];	        
            }
            }
            a[k] = a[i];
            a[i] = x;   	
        }
}

void downHeap(Abiturient a[], long k, long n)
{
  Abiturient new_elem;
  long child;
  new_elem = a[k];
  
  while(k <= n/2)
  {
    child = 2*k;
    if(child < n && a[child] < a[child+1]) 
		child++;
    if(new_elem >= a[child]) break; 
    a[k] = a[child]; 	
    k = child;
  }
  a[k] = new_elem;
}

void heapSort(Abiturient a[], long size)
{
  long i;
  Abiturient temp;

  for(i = size/2-1; i >= 0; i--)
	downHeap(a, i, size-1);
					
  for(i = size-1; i > 0; i--)
  {
    temp = a[i];
    a[i] = a[0];
    a[0] = temp;	
	downHeap(a, 0, i-1); 	
  }
}

void merge(Abiturient a[], long low, long mid, long high)
{
	Abiturient *b = new Abiturient[high+1-low];
	long h, i, j, k;
	h = low;
	i = 0;
	j = mid + 1;
	while((h <= mid) && (j <= high))
	{
		if(a[h] <= a[j])
		{
			b[i] = a[h];
			h++;
		}
		else
		{
			b[i] = a[j];
			j++;
		}
		i++;
	}
	if(h > mid)
	{
		for(k = j; k <= high; k++)
		{
			b[i] = a[k];
			i++;
		}
	}
	else
	{
		for(k = h;k <= mid;k++)
		{
			b[i] = a[k];
			i++;
		}
	}
	for(k = 0; k <= high-low; k++) 
	{
		a[k + low] = b[k];
	}
	delete[] b;
}
void mergeSort(Abiturient a[], long low, long high)		
{
	long mid;
	if(low < high)
	{
		mid = (low + high) / 2;
		mergeSort(a, low, mid);
		mergeSort(a, mid + 1, high);
		merge(a, low, mid, high);
	}
}


#endif