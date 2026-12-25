// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_143718490 Object_143718490;
typedef struct Object_143718550 Object_143718550;
typedef struct Object_143718580 Object_143718580;

extern long long g_000000014824CEC8;   // 0x000000014824CEC8
extern void* g_000000014824CED8;   // 0x000000014824CED8
extern unsigned long long g_000000014824CEE0;   // 0x000000014824CEE0
extern char g_0000000149AEA5B8[];   // 0x0000000149AEA5B8
extern char g_0000000149AEA5F0[];   // 0x0000000149AEA5F0
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void* sub_0000000143717C60(void);   // 0x0000000143717C60
void sub_0000000143718490(Object_143718490*, long long);   // 0x0000000143718490
void sub_0000000143718550(Object_143718550*);   // 0x0000000143718550
void sub_0000000143718580(Object_143718580*);   // 0x0000000143718580
void sub_00000001437185D0(void*);   // 0x00000001437185D0
void sub_0000000143718600(void*);   // 0x0000000143718600
void* sub_0000000143718670(void*, void*);   // 0x0000000143718670
void* sub_0000000143718780(void*);   // 0x0000000143718780
void* sub_00000001437188C0(long long, long long);   // 0x00000001437188C0
void sub_0000000143719020(void*, void*);   // 0x0000000143719020

// 0x0000000143717380
void* sub_0000000143717380(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000143717C60();
    void* pLocal2 = sub_00000001437188C0((char*)pArg3 - (char*)pLocal1, 8);
    if ((long long)pArg2 % 8)
    {
        sub_00000001417D5050(g_0000000149AEA5B8, 8);
        return 0;
    }
    if (pLocal2 < g_000000014824CED8 || pLocal2 > (void*)g_000000014824CEE0)
    {
        sub_00000001417D5050(g_0000000149AEA5F0, (int)(long long)((char*)pLocal1 + (long long)g_000000014824CED8), (int)((unsigned long long)((char*)pLocal1 + g_000000014824CEE0) / 256));
        return 0;
    }
    void* pLocal3 = sub_0000000143718670(pArg2, -g_000000014824CEC8);
    sub_0000000143718490((Object_143718490*)pLocal3, (long long)pLocal2);
    sub_0000000143718550((Object_143718550*)pLocal3);
    sub_0000000143718600(pLocal3);
    sub_0000000143719020(pArg1, pLocal3);
    void* pLocal4 = sub_0000000143718780(pLocal3);
    sub_0000000143718490((Object_143718490*)pLocal4, 0);
    sub_0000000143718580((Object_143718580*)pLocal4);
    sub_00000001437185D0(pLocal4);
    return pArg2;
}
