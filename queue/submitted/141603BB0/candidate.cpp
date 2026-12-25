// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Buffer;
struct Object_1408F4630;
struct Object_1415F28C0_1;
struct Object_14160FCB0_1;
struct Object_141603BB0;
struct Object_141603BB0_1;
struct Object_141603BB0_2;
struct Object_141603BB0
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0xEEF];
    unsigned char n1448;                // 0x1448
    char _unk0x1449[0x3];
    unsigned char n144C;                // 0x144C
};
struct Object_141603BB0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[4];
};
struct Object_141603BB0_2
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void sub_0000000140867800(void*, void*);   // 0x0000000140867800
void sub_00000001408F4630(Object_1408F4630*);   // 0x00000001408F4630
bool sub_00000001408F4C40(void*);   // 0x00000001408F4C40
void* sub_0000000140FB5880(void*);   // 0x0000000140FB5880
void* sub_00000001415F28C0(void*, Object_1415F28C0_1*);   // 0x00000001415F28C0
void sub_0000000141604BF0(void*, void*, unsigned char);   // 0x0000000141604BF0
void* sub_000000014160E770(void*, void*);   // 0x000000014160E770
int sub_000000014160FCB0(Object_14160FCB0_1*);   // 0x000000014160FCB0

// 0x0000000141603BB0
void sub_0000000141603BB0(Object_141603BB0* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_00000001408F4C40(&pArg1->n144C) && (char*)sub_0000000140363840(pArg2) + (long long)sub_0000000140363840(&pArg1->n558) <= (void*)256)
    {
        Object_141603BB0_1 tLocal1;
        __stosb((unsigned char*)(&tLocal1), 0, 4);
        sub_0000000140FB5880(&tLocal1.n04);
        InlineString16(&tLocal1.n10);
        Object_141603BB0_2 tLocal2;
        String_000000014005D040(&tLocal1.n10, sub_00000001415F28C0(&tLocal2, (Object_1415F28C0_1*)pArg3));
        FreeBuffer(*(Buffer*)(&tLocal2));
        tLocal1.n00 = sub_000000014160FCB0((Object_14160FCB0_1*)pArg1);
        sub_0000000141604BF0(pArg1, c_str(pArg2), 1);
        int nLocal3 = sub_000000014160FCB0((Object_14160FCB0_1*)pArg1) - tLocal1.n00;
        sub_0000000140867800(&tLocal1.n04, &nLocal3);
        sub_000000014160E770(&pArg1->n1448, &tLocal1);
        sub_00000001408F4630((Object_1408F4630*)(&tLocal1));
    }
}
