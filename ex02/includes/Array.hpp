#ifndef ARRAY_HPP
# define ARRAY_HPP

#include <iostream>

template< typename T >
class Array
{
	private:

		T * 		_array;
		unsigned int _size;

	public:

		Array();
		Array( unsigned int n );
		Array( Array const & copy );

		Array &		operator=( Array const & other );
		T &			operator[]( unsigned int n );
		const T &	operator[]( unsigned int n ) const ;

		unsigned int size() const;

		~Array();

};

#include "Array.tpp"

#endif