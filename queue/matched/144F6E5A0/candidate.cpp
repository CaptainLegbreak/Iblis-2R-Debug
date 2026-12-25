// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern char g_000000014B89BA70[];   // 0x000000014B89BA70
extern void* g_000000014B89BAC0;   // 0x000000014B89BAC0

// 0x0000000144F6E5A0
void sub_0000000144F6E5A0()
{
    g_000000014B89BAC0 = (void*)((long long)((char*)g_000000014B89BA70 + 15) & 0xFFFFFFFFFFFFFFF0ULL);
    ((int*)g_000000014B89BAC0)[0] = (int)0x80000000;
    ((int*)g_000000014B89BAC0)[4] = 0x7FFFFFFF;
    ((int*)g_000000014B89BAC0)[8] = 0;
    ((int*)g_000000014B89BAC0)[9] = (int)0x80000000;
    ((int*)g_000000014B89BAC0)[12] = -1;
    ((int*)g_000000014B89BAC0)[13] = 0x7FFFFFFF;
}
