#include <iostream>

template <typename T>

class ryvec
{

	private:
		unsigned long Size;
		T* arr = nullptr;

		void build()
		{
			arr = new T[Size];
		}

	public:
		ryvec(unsigned long Size) : Size(Size)
		{
			build();
		}

		void push(unsigned long num)
		{
			unsigned long buff = Size;
			T arrBuff = arr;
			delete[] arr;
			arr = nullptr;
			Size += num;
			build();
			for(; buff; buff--) arr[buff] = arrBuff[buff];
		}

		void pull(unsigned long num)
		{
			T arrBuff = arr;
			delete[] arr;
			arr = nullptr;
			Size -= num;
			build();
			for(unsigned long buff = Size; buff; buff--) arr[buff] = arrBuff[buff];
		}

		unsigned long size() { return Size; }

		T& at(unsigned long pos) { return arr[pos]; }

		void setAll(T to) { for(unsigned long i = 0; i < Size; i++) arr[i] = to; }


};



int main()
{
	ryvec<int> x(30);
	x.at(8) = 99;
	x.setAll(67);
	std::cout << x.size() << std::endl << x.at(8) << std::endl;
	return 0;
}

