// Starting point from Iblis-2R, Release 0x140776EB0 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef char* va_list;
extern "C" void __cdecl __va_start(va_list*, ...);

int sub_0000000140776E40(char* pBuffer, unsigned long long nSize, unsigned long long nMax, const char* szFormat, void* pUnused, va_list pArgs);

// 0x0000000141A7B760
int sub_0000000141A7B760(char* pBuffer, unsigned int nSize, const char* szFormat, ...)
{
	va_list pArgs;
	__va_start(&pArgs, szFormat);
	int nResult = sub_0000000140776E40(pBuffer, nSize, ~0ull, szFormat, nullptr, pArgs);
	if (nResult < 0 || nResult > static_cast<int>(nSize - 1))
	{
		nResult = nSize - 1;
	}
	pBuffer[nSize - 1] = 0;
	return nResult;
}
