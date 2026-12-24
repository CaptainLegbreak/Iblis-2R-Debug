// Starting point from Iblis-2R, Release 0x1413B1EF0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x000000014536AE20  lane 2r-djd1
// Prints a log line to stdout: a "[tag/level] [file:line]: " prefix, the caller's formatted message, then a newline.
typedef char* sub_000000014536AE20_Args;
extern "C" void __cdecl __va_start(sub_000000014536AE20_Args* pArgs, ...);

int sub_0000000140A40480(const char* pFormat, ...);
void* sub_00000001400C5D20();
char* sub_0000000143AE6A70(unsigned int x);   // 0x0000000143AE6A70
int sub_00000001414F1530(unsigned long long nOptions, void* pStream, const char* pFormat, void* pLocale, sub_000000014536AE20_Args args);

// The CRT's inline vprintf: stdout, the local printf options, no locale.
inline int sub_000000014536AE20_VPrint(const char* pFormat, sub_000000014536AE20_Args args)
{
    void* pStream = ((void*)sub_0000000143AE6A70(1));
    return sub_00000001414F1530(*static_cast<unsigned long long*>(sub_00000001400C5D20()), pStream, pFormat, nullptr, args);
}

// 0x000000014536AE20
void sub_000000014536AE20(const char* pTag, int nLevel, const char* pFile, int nLine, const char* pFormat, ...)
{
    sub_000000014536AE20_Args args;
    __va_start(&args, pFormat);
    sub_0000000140A40480("[%s/%d] [%s:%d]: ", pTag, nLevel, pFile, nLine);
    sub_000000014536AE20_VPrint(pFormat, args);
    sub_0000000140A40480("\n");
}
