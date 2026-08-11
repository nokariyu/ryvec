namespace ry
{

	template <typename T>

	class vec
	{

	private:
		unsigned long Size;
		T* arr = nullptr;

		void build()
		{
			delete[] arr;
			arr = new T[Size];
		}

	public:
		vec(unsigned long Size = 0) : Size(Size)
		{
			if(Size) arr = new T[Size];
		}

		~vec()
		{
			delete[] arr;
			arr = nullptr;
		}

		void push(T with)
		{
			unsigned long i = 0;
			T* arrBuff = new T[Size];
			for(; i < Size; i++) arrBuff[i] = arr[i]; i = 0;
			Size++;
			build();
			for(; i < Size - 1; i++) arr[i] = arrBuff[i]; arr[Size] = with;
			delete[] arrBuff;
		}

		void pull(unsigned long num)
		{
			Size -= num;
			unsigned long i = 0;
			T* arrBuff = new T[Size];
			for(; i < Size; i++) arrBuff[i] = arr[i]; i = 0;
			build();
			for(; i < Size; i++) arr[i] = arrBuff[i];
			delete[] arrBuff;
		}

		void removeAt(unsigned long pos)
		{
			unsigned long i = 0;
			T* arrBuff = new T[Size];
			for(; i < Size; i++) arrBuff[i] = arr[i];
			i = 0;
			Size--;
			build();
			bool sign = false;
			for(; i < Size; i++)
			{
				sign = (!sign && i == pos) ? (true) : sign;
				arr[i] = (sign) ? (arrBuff[i+1]) : (arrBuff[i]);
			}

			delete[] arrBuff;
		}

		unsigned long size() { return Size; }

		T& at(unsigned long pos) { return arr[pos]; }

		void setAll(T to) { for(unsigned long i = 0; i < Size; i++) arr[i] = to; }


	};
}
