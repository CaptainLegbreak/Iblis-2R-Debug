#include "D2Assert.h"
#include <stdarg.h>
typedef void (*LogCallback)(void*, int, void*, int, const char*);
extern LogCallback g_0000000149AF1088;   // 0x0000000149AF1088
// iblis: differs the types it is used with here
#define s_logCallback g_0000000149AF1088
void sub_00000001437D6630(char*, const char*, char*);   // 0x00000001437D6630
static thread_local char s_szText[4096];   // 0x000000014BD2D390
// 0x00000001437D6450
void sub_00000001437D6450(void* pArg1, int nArg2, void* pArg3, int nArg4, const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    sub_00000001437D6630(s_szText, szFormat, pArgs);
    va_end(pArgs);
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\StormLog.cpp"
    D2_ASSERT(s_logCallback != nullptr);
    LogCallback pCallback = s_logCallback;
    pCallback(pArg1, nArg2, pArg3, nArg4, s_szText);
}
