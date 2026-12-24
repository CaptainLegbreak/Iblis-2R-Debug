// Starting point from Iblis-2R, Release 0x140B1C750 (another build of the same source): right about what the function does, not about Debug's exact form.
typedef char* va_list;
extern "C" void __cdecl __va_start(va_list*, ...);

struct sub_0000000140B1C730_Buffer
{
    char* pWrite;                                    // +0x00
    unsigned long long nCount;                       // +0x08
    unsigned long long nCapacity;                    // +0x10
};

int sub_0000000140B1C730(char c, sub_0000000140B1C730_Buffer* pBuffer);
typedef int (*PutFn)(char c, sub_0000000140B1C730_Buffer* pBuffer);
int sub_0000000140B1BD00(sub_0000000140B1C730_Buffer* pBuffer, PutFn pfnPut, const char* szFormat, va_list args);

// snprintf-style formatter: formats into a bounded buffer one character at a time, then terminates the string,
// on the last byte when the buffer filled up. Returns the formatter's count, or -1 on failure.
// 0x000000014369C770
int sub_000000014369C770(char* pBuffer, unsigned long long nCapacity, const char* szFormat, ...)
{
    va_list args;
    __va_start(&args, szFormat);
    sub_0000000140B1C730_Buffer buffer;
    buffer.pWrite = pBuffer;
    buffer.nCount = 0;
    buffer.nCapacity = nCapacity;
    int nResult = sub_0000000140B1BD00(&buffer, sub_0000000140B1C730, szFormat, args);
    if (nResult != -1 && buffer.nCapacity)
    {
        if (buffer.nCapacity == buffer.nCount)
            buffer.pWrite[-1] = 0;
        else
            *buffer.pWrite = 0;
    }
    return nResult;
}
