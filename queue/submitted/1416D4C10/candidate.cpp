// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct sub_000000014033A950_Object;
struct Object_1416D4C10;
struct Object_1416D4C10_1;
struct Object_1416D4C10
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct alignas(8) Object_1416D4C10_1
{
    long long _unk0x00[11];
};

extern char g_000000014AC598C8[];   // 0x000000014AC598C8
extern char g_000000014AC598E0[];   // 0x000000014AC598E0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140410A40(void*, void*, void*);   // 0x0000000140410A40
void* sub_00000001416D4B20(int, int);   // 0x00000001416D4B20
void* sub_00000001416D5340(void*);   // 0x00000001416D5340
void sub_00000001416D5440(void*);   // 0x00000001416D5440
void sub_00000001416D5490(void*);   // 0x00000001416D5490
void sub_00000001416D59E0(void*, void*);   // 0x00000001416D59E0

// 0x00000001416D4C10
void sub_00000001416D4C10(int nArg1, int nArg2, void* pArg3, ...)
{
    void* pLocal1 = sub_00000001416D4B20(nArg1, nArg2);
    nArg1 = *(int*)((char*)&pLocal1 + 0);
    nArg2 = *(int*)((char*)&pLocal1 + 4);
    Object_1416D4C10 tLocal2;
    sub_00000001416D5440(&tLocal2.n10);
    tLocal2.n10 = nArg1;
    tLocal2.n14 = nArg2;
    char* pLocal3;
    va_start(pLocal3, pArg3);
    Object_1416D4C10_1 tLocal4;
    sub_0000000140410A40(&tLocal4, pArg3, pLocal3);
    pLocal3 = 0;
    Lock_143E5C680(&tLocal2, g_000000014AC598E0);
    sub_00000001416D59E0(g_000000014AC598C8, sub_00000001416D5340(&tLocal2.n10));
    sub_000000014033A950((sub_000000014033A950_Object*)(&tLocal2));
    sub_00000001416D5490(&tLocal2.n10);
}
