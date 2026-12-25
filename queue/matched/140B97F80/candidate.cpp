// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140B97F80;
struct Object_140B97F80_1;
struct Object_140B97F80_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    unsigned int n58;                       // 0x58
    int n5C;                                // 0x5C
    unsigned char n60;                      // 0x60
    char _unk0x61[0x3C];
    unsigned char n9D;                      // 0x9D
    char _unk0x9E[0x3C];
    unsigned char nDA;                      // 0xDA
    char _unk0xDB[0x7C];
    unsigned char n157;                     // 0x157
    int n158;                               // 0x158
    char _unk0x15C[0x4];
    void* p160;                             // 0x160
    int n168;                               // 0x168
    unsigned char n16C;                     // 0x16C
    unsigned char n16D;                     // 0x16D
    char _unk0x16E[0x2];
    int n170;                               // 0x170
    unsigned char n174;                     // 0x174
    char _unk0x175[0x7];
    bool b17C;                              // 0x17C
    char _unk0x17D[0x3];
    void* p180;                             // 0x180
    void* p188;                             // 0x188
    char _unk0x190[0x8];
    int n198;                               // 0x198
};
struct Object_140B97F80
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
    unsigned char n0A;                      // 0x0A
    char _unk0x0B[0x3C];
    unsigned char n47;                      // 0x47
    char _unk0x48[0x3C];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x7D];
    unsigned char n102;                     // 0x102
    unsigned char n103;                     // 0x103
    char _unk0x104[0x1];
    unsigned char n105;                     // 0x105
    unsigned char n106;                     // 0x106
    char _unk0x107[0x9];
    void* p110;                             // 0x110
    void* p118;                             // 0x118
    char _unk0x120[0xC];
    int n12C;                               // 0x12C
    char _unk0x130[0x10];
    int n140;                               // 0x140
    int n144;                               // 0x144
    int n148;                               // 0x148
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    void* p160;                             // 0x160
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    char _unk0x174[0x20C4];
    unsigned char n2238;                    // 0x2238
    char _unk0x2239[0x3FF];
    unsigned char n2638;                    // 0x2638
    char _unk0x2639[0x3FF];
    unsigned char n2A38;                    // 0x2A38
    char _unk0x2A39[0x3FF];
    unsigned char n2E38;                    // 0x2E38
    char _unk0x2E39[0x3FF];
    unsigned char n3238;                    // 0x3238
    char _unk0x3239[0x242F];
    int n5668;                              // 0x5668
    char _unk0x566C[0x4C];
    unsigned int an56B8[1];                 // 0x56B8
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void sub_000000014037ECD0(void*, void*);   // 0x000000014037ECD0
bool sub_0000000140B990D0();   // 0x0000000140B990D0
void* sub_0000000140B99FF0(void*);   // 0x0000000140B99FF0
void* sub_0000000140B9A6A0(unsigned short);   // 0x0000000140B9A6A0
int sub_0000000140B9C8C0(void**);   // 0x0000000140B9C8C0
void sub_0000000140B9F540(void*, void*);   // 0x0000000140B9F540
bool sub_0000000140C90050(void*);   // 0x0000000140C90050

// 0x0000000140B97F80
int sub_0000000140B97F80(unsigned short nArg1, Object_140B97F80_1* pArg2)
{
    void* pLocal1 = sub_0000000140B9A6A0(nArg1);
    Object_140B97F80* pLocal2 = (Object_140B97F80*)sub_0000000140B99FF0(pLocal1);
    if (!pLocal2)
        return 0;
    pArg2->n00 = pLocal2->n08;
    pArg2->n04 = pLocal2->n12C;
    pArg2->n08 = pLocal2->n140;
    pArg2->n28 = pLocal2->n144;
    pArg2->n2C = pLocal2->n148;
    pArg2->n30 = pLocal2->n14C;
    pArg2->n34 = pLocal2->n150;
    pArg2->n38 = pLocal2->n154;
    pArg2->n3C = pLocal2->n158;
    pArg2->n40 = pLocal2->n16C;
    pArg2->n0C = sub_0000000140B9C8C0((void**)(&pLocal2->n2238));
    pArg2->n10 = sub_0000000140B9C8C0((void**)(&pLocal2->n2638));
    pArg2->n14 = sub_0000000140B9C8C0((void**)(&pLocal2->n2A38));
    pArg2->n18 = sub_0000000140B9C8C0((void**)(&pLocal2->n2E38));
    pArg2->n1C = sub_0000000140B9C8C0((void**)(&pLocal2->n3238));
    if (pLocal2->an56B8[18] != 0)
    {
        pArg2->n44 = pLocal2->an56B8[2] * 100 / pLocal2->an56B8[18];
        pArg2->n48 = pLocal2->an56B8[5] * 100 / pLocal2->an56B8[18];
        pArg2->n4C = pLocal2->an56B8[6] * 100 / pLocal2->an56B8[18];
        pArg2->n50 = pLocal2->an56B8[1] * 100 / pLocal2->an56B8[18];
        pArg2->n54 = pLocal2->an56B8[15] * 100 / pLocal2->an56B8[18];
        pArg2->n58 = pLocal2->an56B8[18];
        if (pLocal2->an56B8[18] > 200 && pArg2->n58 != 0)
            memset(pLocal2->an56B8, 0, 76);
    }
    SStrCopySafe(&pArg2->n60, &pLocal2->n0A, (void*)61);
    pArg2->n5C = pLocal2->n170 / 100;
    pArg2->n157 = pLocal2->n102;
    pArg2->n158 = pLocal2->n15C;
    pArg2->n168 = pLocal2->n168;
    pArg2->n16C = pLocal2->n103;
    pArg2->n16D = pLocal2->n105;
    sub_000000014037ECD0(&pArg2->n9D, &pLocal2->n47);
    sub_0000000140B9F540(&pArg2->nDA, &pLocal2->n84);
    pArg2->n170 = pLocal2->n5668;
    pArg2->n174 = pLocal2->n106;
    pArg2->b17C = sub_0000000140B990D0();
    pArg2->p180 = pLocal2->p118;
    pArg2->p188 = pLocal2->p110;
    pArg2->p160 = pLocal2->p160;
    pArg2->n198 = sub_0000000140C90050(pLocal2);
    return 1;
}
