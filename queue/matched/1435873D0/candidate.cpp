// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1435873D0;
struct Object_1435873D0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    void* p38;                          // 0x38
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
};

extern long long g_000000014821FF30;   // 0x000000014821FF30
void* sub_0000000143537330();   // 0x0000000143537330
void* IntSettings(void*, long long);   // 0x0000000143541EC0

// 0x00000001435873D0
void* sub_00000001435873D0(Object_1435873D0* pArg1)
{
    pArg1->n00 = -1;
    IntSettings(&pArg1->n08, (long long)sub_0000000143537330());
    pArg1->n28 = 0;
    pArg1->n2C = 0;
    __stosb((unsigned char*)(&pArg1->n30), 0, 8);
    pArg1->p38 = (void*)g_000000014821FF30;
    pArg1->n40 = 0;
    pArg1->n44 = 0;
    return pArg1;
}
