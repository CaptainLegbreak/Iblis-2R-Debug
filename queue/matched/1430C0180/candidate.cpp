// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "stdarg.h"

struct Object_1430C3270;
struct Object_1430C0180;
struct Object_1430C0180
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140410A40(void*, void*, void*);   // 0x0000000140410A40
void* sub_00000001430C3270(Object_1430C3270*);   // 0x00000001430C3270

// 0x00000001430C0180
void* sub_00000001430C0180(Object_1430C0180* pArg1, void* pArg2, ...)
{
    char* pLocal1;
    va_start(pLocal1, pArg2);
    void* pLocal2 = sub_00000001430C3270((Object_1430C3270*)(&pArg1->n28));
    void* pLocal3 = pLocal1;
    void* pLocal4 = sub_0000000140410A40(pLocal2, pArg2, pLocal3);
    pLocal1 = 0;
    return sub_000000014033DC20(pLocal4);
}
