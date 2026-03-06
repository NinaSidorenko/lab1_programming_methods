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
    std::string last_name;
    std::string first_name;
    std::string middle_name;
    std::string faculty;
    std::string specialization;
    unsigned int point_sum;

    public:
        Abiturient (): 
        last_name(""), first_name (""), middle_name (""), faculty(""), specialization(""), point_sum(0)
        {}

        Abiturient (std::string last_name, std::string first_name, std::string middle_name, std::string faculty, std::string specialization, unsigned int point_sum):
        last_name(last_name), first_name (first_name), middle_name (middle_name), faculty(faculty), specialization(specialization), point_sum(point_sum)
        {}

        Abiturient (const Abiturient &other):
        last_name(other.last_name), first_name (other.first_name), middle_name (other.middle_name), faculty(other.faculty), specialization(other.specialization), point_sum(other.point_sum)
        {}

        ~Abiturient ()
        {
            last_name.~basic_string();
            first_name.~basic_string();
            middle_name.~basic_string();
            faculty.~basic_string();
            specialization.~basic_string();
        }

        Abiturient& operator = (const Abiturient &other)
        {
            if (this != &other)
            {
                this->last_name = other.last_name;
                this->first_name = other.first_name;
                this->middle_name = other.middle_name;
                this->faculty = other.faculty;
                this->specialization = other.specialization;
                this->point_sum = other.point_sum;
            }
            return *this;
        }
        
        std::string get_last_name() {return last_name;}
        std::string get_first_name() {return first_name;}
        std::string get_middle_name() {return middle_name;}
        std::string get_faculty() {return faculty;}
        std::string get_specialization() {return specialization;}
        unsigned int get_point_sum() {return point_sum;}

        void set_last_name(std::string new_last_name) {last_name=new_last_name;}
        void set_first_name(std::string new_first_name) {first_name=new_first_name;}
        void set_middle_name(std::string new_middle_name) {middle_name=new_middle_name;}
        void set_faculty(std::string new_faculty) {faculty=new_faculty;}
        void set_specialization(std::string new_specialization) {specialization=new_specialization;}
        void set_point_sum(unsigned int new_point_sum) {point_sum=new_point_sum;}

        bool operator < (const Abiturient &other)
        {
            if (this->point_sum > other.point_sum)
                return true;
            else if (this->point_sum < other.point_sum)
                return false;
            else 
            {
                if (this->last_name < other.last_name)
                    return true;
                else if (this->last_name > other.last_name)
                    return false;
                else 
                {
                    if (this->first_name < other.first_name)
                        return true;
                    else if (this->first_name > other.first_name)
                        return false;
                    else 
                    {
                        if (this->middle_name < other.middle_name)
                            return true;
                        else if (this->middle_name > other.middle_name)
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
                if (this->last_name > other.last_name)
                    return true;
                else if (this->last_name < other.last_name)
                    return false;
                else 
                {
                    if (this->first_name > other.first_name)
                        return true;
                    else if (this->first_name < other.first_name)
                        return false;
                    else 
                    {
                        if (this->middle_name > other.middle_name)
                            return true;
                        else if (this->middle_name < other.middle_name)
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
                if (this->last_name < other.last_name)
                    return true;
                else if (this->last_name > other.last_name)
                    return false;
                else 
                {
                    if (this->first_name < other.first_name)
                        return true;
                    else if (this->first_name > other.first_name)
                        return false;
                    else 
                    {
                        if (this->middle_name < other.middle_name)
                            return true;
                        else if (this->middle_name > other.middle_name)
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
                if (this->last_name > other.last_name)
                    return true;
                else if (this->last_name < other.last_name)
                    return false;
                else 
                {
                    if (this->first_name > other.first_name)
                        return true;
                    else if (this->first_name < other.first_name)
                        return false;
                    else 
                    {
                        if (this->middle_name > other.middle_name)
                            return true;
                        else if (this->middle_name < other.middle_name)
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
            }    
        }


    };

    std::istream& operator >> (std::istream& is, Abiturient obj)
    {
        std::string last_name;
        std::string first_name;
        std::string middle_name;
        std::string faculty;
        std::string specialization;
        unsigned int point_sum;

        is >> last_name;
        is >> first_name;
        is >> middle_name;
        is >> faculty;
        is >> specialization;
        is >> point_sum;

        obj.set_last_name(last_name);
        obj.set_first_name(first_name);
        obj.set_middle_name(middle_name);
        obj.set_faculty(faculty);
        obj.set_specialization(specialization);
        obj.set_point_sum(point_sum);

        return is;
    }

    std::ostream& operator << (std::ostream& os, Abiturient obj)
    {

        os << obj.get_last_name();
        os << obj.get_first_name();
        os << obj.get_middle_name();
        os << obj.get_faculty();
        os << obj.get_specialization();
        os << obj.get_point_sum();

        return os;
    }

    void selectSort(Abiturient a[], long size)
    {
        long i, j, k; 
        Abiturient x;
        for( i=0; i < size-1; i++)
        {   							
            k=i;
            x=a[i];
            for( j=i+1; j < size; j++)	
            {
            if (  a[j] < x )
            {
                k=j;
                x=a[j];	        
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
  {  // while a[k] has childs 
    child = 2*k;
    //  choose bigger son 
    if( child < n && a[child] < a[child+1] ) 
		child++;
    if( new_elem >= a[child] ) break; 
    // otherwise 
    a[k] = a[child]; 	
    k = child;
  }
  a[k] = new_elem;
}

void heapSort(Abiturient a[], long size)
{
  long i;
  Abiturient temp;

  for(i=size/2-1; i >= 0; i--)
	downHeap(a, i, size-1);
					
  for(i=size-1; i > 0; i--)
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
	long h,i,j,k;
	h=low;
	i=0;
	j=mid+1;
	while((h<=mid)&&(j<=high))
	{
		if(a[h]<=a[j])
		{
			b[i]=a[h];
			h++;
		}
		else
		{
			b[i]=a[j];
			j++;
		}
		i++;
	}
	if(h>mid)
	{
		for(k=j;k<=high;k++)
		{
			b[i]=a[k];
			i++;
		}
	}
	else
	{
		for(k=h;k<=mid;k++)
		{
			b[i]=a[k];
			i++;
		}
	}
	for(k=0;k<=high-low;k++) 
	{
		a[k+low]=b[k];
	}
	delete[] b;
}
void merge_sort(Abiturient a[], long low, long high)		
{
	long mid;
	if(low<high)
	{
		mid=(low+high)/2;
		merge_sort(a, low, mid);
		merge_sort(a, mid+1, high);
		merge(a, low, mid, high);
	}
}


#endif