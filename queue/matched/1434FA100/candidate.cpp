typedef char* va_list;
typedef unsigned long long size_t;
extern "C" void __cdecl __va_start(va_list*, ...);
typedef char* sub_00000001437DD010_Args;
long long sub_00000001437DD010(char* pBuffer, unsigned long long nCount, const char* pFormat, sub_00000001437DD010_Args args);   // 0x00000001437DD010

// 0x00000001434FA100
int sub_00000001434FA100(char* szBuffer, const char* szFormat, ...)
{
    va_list args;
    __va_start(&args, szFormat);
    return sub_00000001437DD010(szBuffer, 0x104, szFormat, args);
}
