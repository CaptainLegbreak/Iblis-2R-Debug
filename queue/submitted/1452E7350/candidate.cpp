// The code of 0x0000000145191160 with other addresses and constants; the names are placeholders.
#include "intrin.h"

struct Object_1452E7350;
struct Object_1452E7350
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001452E7350
void* sub_00000001452E7350(Object_1452E7350* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg3);
    __stosb((unsigned char*)(&pArg1->n28), 0, 56);
    sub_0000000145167E40(&pArg1->n28);
    return pArg1;
}
