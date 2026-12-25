// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1450C6A90;
struct Object_1450C6A90
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_00000001450C90E0(void*);   // 0x00000001450C90E0

// 0x00000001450C6A90
void* sub_00000001450C6A90(Object_1450C6A90* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    __stosb((unsigned char*)(&pArg1->n28), 0, 80);
    sub_00000001450C90E0(&pArg1->n28);
    return pArg1;
}
