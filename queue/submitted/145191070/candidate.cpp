// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_145191070;
struct Object_145191070
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_00000001451920A0(void*);   // 0x00000001451920A0

// 0x0000000145191070
void* sub_0000000145191070(Object_145191070* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    __stosb((unsigned char*)(&pArg1->n28), 0, 64);
    sub_00000001451920A0(&pArg1->n28);
    return pArg1;
}
