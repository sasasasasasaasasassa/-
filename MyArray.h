#pragma once
#include<iostream>
#include<time.h>
using namespace std;

template <class T>
class DynamicArray
{
	T* mas = nullptr;
	int size;
public:
	DynamicArray();
	DynamicArray(const DynamicArray& other);
	void Output();
	~DynamicArray();
	T operator[](int index);
	
	int GetSize() const
	{
		return size;
	}
	
	T* GetPtr() const
	{
		return mas;
	}
	
	void SetSize(int s)
	{
		if (s <= 0)
		{
			cout << "Size must be positive!" << endl;
			return;
		}
		
		T* newMas = new T[s];
		int minSize = (s < size) ? s : size;
		
		for (int i = 0; i < minSize; i++)
		{
			newMas[i] = mas[i];
		}
		
		for (int i = minSize; i < s; i++)
		{
			newMas[i] = rand() % 100 * 1.2;
		}
		
		delete[] mas;
		mas = newMas;
		size = s;
	}
	
	void Input();
	
	T GetIndex(int index) const
	{
		if (index >= 0 && index < size)
		{
			return mas[index];
		}
		else
		{
			cout << "Index out of range!" << endl;
			return T();
		}
	}
	
	friend ostream& operator<<(ostream& os, const DynamicArray<T>& obj)
	{
		os << "[ ";
		for (int i = 0; i < obj.size; i++)
		{
			os << obj.mas[i];
			if (i < obj.size - 1)
				os << ", ";
		}
		os << " ]";
		return os;
	}
	
	DynamicArray operator++(int)
	{
		DynamicArray temp(*this);
		
		T* newMas = new T[size + 1];
		for (int i = 0; i < size; i++)
		{
			newMas[i] = mas[i];
		}
		
		newMas[size] = rand() % 100 * 1.2;
		
		delete[] mas;
		mas = newMas;
		size++;
		
		return temp;
	}
	
	DynamicArray operator--(int)
	{
		DynamicArray temp(*this);
		
		if (size > 0)
		{
			T* newMas = new T[size - 1];
			for (int i = 0; i < size - 1; i++)
			{
				newMas[i] = mas[i];
			}
			
			delete[] mas;
			mas = newMas;
			size--;
		}
		else
		{
			cout << "Array is already empty!" << endl;
		}
		
		return temp;
	}
	
	DynamicArray& operator=(const DynamicArray& other)
	{
		if (this != &other)
		{
			delete[] mas;
			
			size = other.size;
			mas = new T[size];
			for (int i = 0; i < size; i++)
			{
				mas[i] = other.mas[i];
			}
		}
		return *this;
	}
};

template<class T>
DynamicArray<T>::DynamicArray()
{
	size = 10;
	mas = new T[size];
	for (int i = 0; i < size; i++)
	{
		mas[i] = rand() % 100 * 1.2;
	}
}

template<class T>
DynamicArray<T>::DynamicArray(const DynamicArray& other)
{
	size = other.size;
	mas = new T[size];
	for (int i = 0; i < size; i++)
	{
		mas[i] = other.mas[i];
	}
}

template<class T>
void DynamicArray<T>::Output()
{
	for (int i = 0; i < size; i++)
	{
		cout << mas[i] << "\t";
	}
	cout << endl << endl;
}

template<class T>
DynamicArray<T>::~DynamicArray()
{
	delete[] mas;
}

template<class T>
T DynamicArray<T>::operator[](int index)
{
	return mas[index];
}

template<class T>
void DynamicArray<T>::Input()
{
	cout << "Input : ";
	for (int i = 0; i < size; i++)
	{
		cin >> mas[i];
	}
	cout << endl;
}