// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1403BF260;
struct Object_1403BF260
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_00000001403BF7B0(void*);   // 0x00000001403BF7B0

// 0x00000001403BF260
void* sub_00000001403BF260(Object_1403BF260* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    __stosb((unsigned char*)(&pArg1->n28), 0, 160);
    sub_00000001403BF7B0(&pArg1->n28);
    return pArg1;
}
