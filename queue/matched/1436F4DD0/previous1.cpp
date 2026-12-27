// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1436F4DD0;
struct Object_1436F4DD0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    int n20;                            // 0x20
    char _unk0x24[0xC];
};

void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
void* sub_00000001436FE890(void*);   // 0x00000001436FE890
// iblis: differs the result is used here

// 0x00000001436F4DD0
void sub_00000001436F4DD0(void* pArg1, void* pArg2, void* pArg3)
{
    switch ((long long)pArg2)
    {
    case 6:
        Object_1436F4DD0 tLocal1;
        __stosb((unsigned char*)(&tLocal1), 0, 24);
        tLocal1.n00 = tLocal1.n00 & 0xC0000000 | 160;
        tLocal1.n08 = 160;
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 9, &tLocal1, 0, 0, 0);
        __stosb((unsigned char*)(&tLocal1.n18), 0, 24);
        tLocal1.n18 = tLocal1.n18 & 0xC0000000 | 161;
        tLocal1.n20 = 161;
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 9, &tLocal1.n18, 0, 0, 0);
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 3, (void*)8, 0, 0, 0);
        return;
    case 8:
        sub_00000001436F0FF0(sub_00000001436FE890(pArg1), 3, (void*)9, 0, 0, 0);
    }
}
