// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

extern char g_000000014AFBF040[];   // 0x000000014AFBF040
int sub_0000000140362420(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
int sub_00000001405E4360(void*);   // 0x00000001405E4360
int sub_0000000142999EC0();   // 0x0000000142999EC0
void sub_0000000143781D40(char const*);   // 0x0000000143781D40
int sub_0000000143782AF0(void*, void*, void*, void*);   // 0x0000000143782AF0

// 0x0000000142A0F9E0
void sub_0000000142A0F9E0(void* pArg1, ...)
{
    int nLocal1 = sub_0000000140362420(g_000000014AFBF040, (unsigned long long)(unsigned int)sub_00000001405E4360(g_000000014AFBF040), (char const*)"[imgui] [%05d] ", sub_0000000142999EC0());
    va_list pLocal2;
    va_start(pLocal2, pArg1);
    sub_0000000143782AF0((void*)((long long)g_000000014AFBF040 + (long long)nLocal1), (void*)(unsigned long long)(unsigned int)sub_00000001405E4360(g_000000014AFBF040), pArg1, pLocal2);
    va_end(pLocal2);
    sub_0000000143781D40((char const*)g_000000014AFBF040);
}
