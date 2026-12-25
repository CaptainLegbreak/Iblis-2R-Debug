// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct sub_000000014033A950_Object;
struct Object_1416D4E60;
struct Object_1416D4E60
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x57];
};

extern char g_000000014AC598C8[];   // 0x000000014AC598C8
extern char g_000000014AC598E0[];   // 0x000000014AC598E0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140410A40(void*, void*, void*);   // 0x0000000140410A40
void* sub_00000001416D5340(void*);   // 0x00000001416D5340
void sub_00000001416D5440(void*);   // 0x00000001416D5440
void sub_00000001416D5490(void*);   // 0x00000001416D5490
void sub_00000001416D59E0(void*, void*);   // 0x00000001416D59E0

// 0x00000001416D4E60
void sub_00000001416D4E60(int nArg1, int nArg2, void* pArg3, ...)
{
    Object_1416D4E60 tLocal1;
    sub_00000001416D5440(&tLocal1);
    tLocal1.n00 = nArg1;
    tLocal1.n04 = nArg2;
    char* pLocal2;
    va_start(pLocal2, pArg3);
    sub_0000000140410A40(&tLocal1.n08, pArg3, pLocal2);
    pLocal2 = 0;
    void* pLocal3;
    Lock_143E5C680(&pLocal3, g_000000014AC598E0);
    sub_00000001416D59E0(g_000000014AC598C8, sub_00000001416D5340(&tLocal1));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal3));
    sub_00000001416D5490(&tLocal1);
}
