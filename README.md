# CPP Module 07

## C++ TEMPLATES

> In this module we discover the basics of templates in C++ and how to create generic code usable with different data types.

### **Function Templates**

> Function templates allow you to write one function that works with multiple types.

For exemple

```c++
template <typename T>
void	swap(T &a, T &b)
{
	T tmp = a;
	a = b;
	b = tmp;
}
```
Here the type T is replaced automatically by the compiler depending on the arguments passed to the function.

```cpp
int a = 1;
int b = 2;

swap(a, b);
```
In this case T becomes int.

### **Class Templates**

> Class templates allow creating generic classes.

For exemple :

```cpp
template <typename T>
class Array
{
	private:
		T *data;
		unsigned int _size;

	public:
		Array();
		Array(unsigned int n);
		~Array();
};
```
The class can store any type depending on T.
```cpp
Array<int> numbers(5);
Array<std::string> words(3);
```

## Conclusion

> Templates are one of the most powerful features of C++. They allow writing reusable and generic code while keeping strong type safety.

