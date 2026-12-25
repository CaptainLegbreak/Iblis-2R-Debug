// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1434126C0;
struct Object_1434B5250;
struct Object_1434B50E0;
struct Object_1434B50E0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
};

void sub_00000001433DEBA0(void*, void*, void*);   // 0x00000001433DEBA0
int sub_00000001434126C0(Object_1434126C0*, void*, int, void*, int, void*);   // 0x00000001434126C0
void* sub_00000001434253A0(void*);   // 0x00000001434253A0
void sub_00000001434B5250(Object_1434B5250*, void*);   // 0x00000001434B5250

// 0x00000001434B50E0
void sub_00000001434B50E0(void* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    void* pLocal2 = 0;
    Object_1434B50E0 tLocal3;
    __stosb((unsigned char*)(&tLocal3), 0, 32);
    tLocal3.n20 = 0;
    tLocal3.n24 = 0;
    sub_00000001434B5250((Object_1434B5250*)(&pLocal1), sub_00000001434253A0(pArg2));
    sub_00000001433DEBA0(pArg1, &pLocal1, (void*)sub_00000001434126C0);
}
