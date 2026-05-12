#ifndef ITER_HPP
# define ITER_HPP

template< typename T , typename U , typename F>
void		iter(T * array, U const value, F f)
{
	U i = 0;
	while ( i < value )
	{
		f(array[i]);
		i++;
	}
}

#endif