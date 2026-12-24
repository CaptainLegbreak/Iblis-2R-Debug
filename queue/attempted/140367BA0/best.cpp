typedef char* sub_0000000140367BA0_Args;
extern "C" void __cdecl __va_start(sub_0000000140367BA0_Args* pArgs, ...);

void* sub_00000001400C5D20();
int sub_00000001414F1530(unsigned long long nOptions, void* pStream, const char* pFormat, void* pLocale, sub_0000000140367BA0_Args args);

inline int sub_0000000140367BA0_PrintWithLocale(void* pStream, const char* pFormat, void* pLocale, sub_0000000140367BA0_Args args)
{
    return sub_00000001414F1530(*static_cast<unsigned long long*>(sub_00000001400C5D20()), pStream, pFormat, pLocale, args);
}

// 0x0000000140367BA0
int sub_0000000140367BA0(void* pStream, const char* pFormat, ...)
{
    int nResult;
    sub_0000000140367BA0_Args args;
    __va_start(&args, pFormat);
    nResult = sub_0000000140367BA0_PrintWithLocale(pStream, pFormat, nullptr, args);
    args = nullptr;
    return nResult;
}
