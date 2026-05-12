#include "Array.hpp"

template< typename T >
		Array< T >::Array( )
{
	_array = new T[0];
	_size = 0;

	std::cout << "[Array] Default constructor called" << std::endl;
}

template< typename T >
		Array< T >::Array( unsigned int n )
{
	_array = new T[n];
	_size = n;

	std::cout << "[Array] Constructor with arg called" << std::endl;
}

template< typename T >
		Array< T >::Array( Array const & copy )
{
	std::cout << "[Array] Copy constructor called" << std::endl;

	this->_array = new T[copy._size];
	this->_size = copy._size;
	
	for ( unsigned int i = 0; i < copy._size ; i++ )
		_array[i] = copy._array[i];
}

template< typename T >
Array< T > &	Array< T >::operator=( Array const & other )
{
	std::cout << "[Array] Assignation copy constructor called" << std::endl;
	
	if (this != other)
	{
		delete[] this->_array;
		this->_array = new T[other._size];
		for ( size_t i = 0 ; i < other._size ; i++ )
			_array[i] = other._array[i];
	}
	
	return *this;
}

template< typename T >
T &			Array< T >::operator[]( unsigned int n )
{
	if (n >= this->_size)
		throw std::out_of_range("index out of range");
	return _array[n];
}

template< typename T >
const T &			Array< T >::operator[]( unsigned int n ) const
{
	if (n >= this->_size)
		throw std::out_of_range("index out of range");
	return _array[n];
}

template< typename T >
unsigned int	Array< T >::size() const
{
	return _size;
}

template< typename T >
		Array< T >::~Array( )
{
	delete[] _array;

	std::cout << "[Array] Default destructor called" << std::endl;
}