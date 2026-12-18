#include <utility>
#include <iostream>


template<typename T>
class Vector
{
private:
    T* m_data = nullptr;

    size_t m_size = 0; //elements
    size_t m_capacity = 0; //memory



private:
    void ReAlloc(size_t newcap){
        T* newarr = new T[newcap];

        if (newcap < m_size)
        {
            m_size = newcap;
        }
        

        for (size_t i = 0; i < m_size; i++)
        {
            newarr[i] = std::move(m_data[i]);
        }
        
        delete[] m_data;
        m_data = newarr;
        m_capacity = newcap;
    };
    
public:

    Vector(/* args */){
        
        ReAlloc(2);

    };

    ~Vector()
    {
        delete[] m_data;
    }

    void Display(size_t size ) const
    {
        if (size >= m_size)
        {
            size = m_size;
        };
        for (size_t i = 0; i < size; i++)
        {
            std::cout << m_data[i] << " ";
        }
        std::cout << "\n";
    };

    void Display() const
    {
        Display(m_size);
    }

    void Append(const T& value){
        if (m_size >= m_capacity)
        {
            ReAlloc(m_size+m_size/2);
        }
        
        m_data[m_size] = value;
        m_size ++;
    };

    const T& operator [] (size_t index) const
    {        
        return m_data[index];
    }

    T& operator [] (size_t index) 
    {
        return m_data[index];
    }

    size_t Len() const { return m_size; }

};

int main(){
        // 1. Create a sample Vector of integers
    Vector<int> numbers;

    // 2. Add elements (capacity starts at 2, so adding 5 triggers ReAlloc twice)
    numbers.Append(10);
    numbers.Append(20);
    numbers.Append(30); // ReAllocates: capacity 2 -> 3
    numbers.Append(40); // ReAllocates: capacity 3 -> 4
    numbers.Append(50); // ReAllocates: capacity 4 -> 6

    numbers.Display(numbers.Len());

    // 3. Modify an element using non-const operator[]
    numbers[1] = 25;
    numbers.Display(numbers.Len());

    // 4. Loop through using Len() and operator[]
    std::cout << "Vector elements (" << numbers.Len() << "): ";
    for (size_t i = 0; i < numbers.Len(); i++)
    {
        std::cout << numbers[i] << " ";
    }
    std::cout << "\n";

    // 5. Works with other types too (e.g., std::string)
    Vector<std::string> words;
    words.Append("Hello");
    words.Append("Custom");
    words.Append("Vector");

    for (size_t i = 0; i < words.Len(); i++)
    {
        std::cout << words[i] << " ";
    }
    std::cout << "\n";

    words.Display();

    return 0;
};    