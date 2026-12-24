typedef char* va_list;
extern "C" void __cdecl __va_start(va_list*, ...);
int sub_00000001409F3040(void* pTarget, const char* pszFormat, va_list args);   // 0x00000001409F3040

// 0x00000001409F2FF0
int sub_00000001409F2FF0(void* pTarget, const char* pszFormat, ...)
{
    va_list args;
    __va_start(&args, pszFormat);
    return sub_00000001409F3040(pTarget, pszFormat, args);
}
