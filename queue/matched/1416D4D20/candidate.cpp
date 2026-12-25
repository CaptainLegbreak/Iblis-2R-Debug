// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_14299A6C0_1;
struct sub_000000014033A950_Object;
struct Object_1416D4D20;
struct Object_1416D4D20_1;
struct Object_1416D4D20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x57];
};
struct Object_1416D4D20_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

extern char g_000000014AC598C8[];   // 0x000000014AC598C8
extern char g_000000014AC598E0[];   // 0x000000014AC598E0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140410A40(void*, void*, void*);   // 0x0000000140410A40
void* sub_00000001416D5340(void*);   // 0x00000001416D5340
void sub_00000001416D5440(void*);   // 0x00000001416D5440
void sub_00000001416D5490(void*);   // 0x00000001416D5490
void sub_00000001416D59E0(void*, void*);   // 0x00000001416D59E0
void* sub_000000014299A6C0(Object_14299A6C0_1*, void*, void*, unsigned char, float);   // 0x000000014299A6C0

// 0x00000001416D4D20
void sub_00000001416D4D20(int nArg1, int nArg2, void* pArg3, ...)
{
    Object_1416D4D20 tLocal1;
    sub_00000001416D5440(&tLocal1);
    tLocal1.n00 = nArg1;
    tLocal1.n04 = nArg2;
    char* pLocal2;
    va_start(pLocal2, pArg3);
    sub_0000000140410A40(&tLocal1.n08, pArg3, pLocal2);
    pLocal2 = 0;
    Object_1416D4D20_1 tLocal3;
    sub_000000014299A6C0((Object_14299A6C0_1*)(&tLocal3), c_str(&tLocal1.n08), 0, 0, -1.0f);
    tLocal1.n00 -= (int)((double)tLocal3.f00 * 0.5);
    tLocal1.n04 -= (int)((double)tLocal3.f04 * 0.5);
    void* pLocal4;
    Lock_143E5C680(&pLocal4, g_000000014AC598E0);
    sub_00000001416D59E0(g_000000014AC598C8, sub_00000001416D5340(&tLocal1));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal4));
    sub_00000001416D5490(&tLocal1);
}
