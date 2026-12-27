// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct Object_140C7D800;
struct Object_140C7D800_1;
struct Object_140C7D800_2;
struct Object_140C7D800_3;
struct D2ClientStrc;
struct Object_140C7D800_3
{
    char _unk0x00[0x9];
};
struct Object_140C7D800_2
{
    char _unk0x00[0x9];
};
#pragma pack(push, 1)
struct Object_140C7D800_1
{
    unsigned char n00;                      // 0x00
    unsigned short n01;                     // 0x01
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
};
#pragma pack(pop)
struct Object_140C7D800
{
    int n00;                                // 0x00
    unsigned char an04[1];                  // 0x04
};
struct D2ClientStrc
{
    char _unk0x00[0x2E8];
    Object_140C7D800_3 at2E8[1];            // 0x2E8
    char _unk0x2F1[0x1E7];
    int n4D8;                               // 0x4D8
};

void* sub_0000000140C83E10(D2ClientStrc*);   // 0x0000000140C83E10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C7D800
void sub_0000000140C7D800(D2ClientStrc* pArg1)
{
    D2ClientStrc* ptClient = pArg1;
#line 3582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp"
    D2_ASSERT(ptClient);
    int nLocal1 = ptClient->n4D8;
    if (nLocal1 == 0)
        return;
    Object_140C7D800* pLocal2 = (Object_140C7D800*)sub_0000000140C83E10(ptClient);
    int nLocal3 = pLocal2->n00;
    unsigned short nLocal4 = (unsigned short)((long long)nLocal1 * 9 + 13);
    Object_140C7D800_1* pLocal5 = (Object_140C7D800_1*)(&pLocal2->an04[nLocal3]);
    pLocal5->n00 = 22;
    pLocal5->n03 = (unsigned char)nLocal1;
    pLocal5->n01 = nLocal4;
    Object_140C7D800_2* pLocal6 = (Object_140C7D800_2*)(&pLocal5->n04);
    for (int nLocal7 = 0; nLocal7 < nLocal1; ++nLocal7)
    {
        memcpy(pLocal6, (const void*)(&ptClient->at2E8[nLocal7]), 9);
        ++pLocal6;
    }
    pLocal2->n00 = nLocal4 + pLocal2->n00;
}
