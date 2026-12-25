// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140AF4850_1;
struct UNIT;
struct Object_140AF4930;
struct Object_140AF4930
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned short n0E;                 // 0x0E
};

void sub_0000000140AF4850(UNIT*, Object_140AF4850_1*);   // 0x0000000140AF4850

// 0x0000000140AF4930
void sub_0000000140AF4930(void* pArg1)
{
    Object_140AF4930 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 8);
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    tLocal1.n0D = 0;
    tLocal1.n0E = 0;
    sub_0000000140AF4850((UNIT*)pArg1, (Object_140AF4850_1*)(&tLocal1));
}
