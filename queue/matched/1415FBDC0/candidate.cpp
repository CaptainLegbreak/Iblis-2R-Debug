// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E5A0;
struct Object_140744860;
struct Object_140744860_Arg2;
struct Object_1415FD020;
struct sub_0000000140385240_Arg;
struct Object_140744860_Arg2
{
    char _unk0x00[0x10];
};
struct sub_0000000140385240_Arg
{
    sub_0000000140385240_Arg(unsigned char);   // 0x0000000140385240
    sub_0000000140385240_Arg(const sub_0000000140385240_Arg&);
    char _unk0x00[0x8];
};
struct Object_1415FD020
{
    char _unk0x00[0x680];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x167];
    int n7E8;                               // 0x7E8
    int n7EC;                               // 0x7EC
    int n7F0;                               // 0x7F0
    int n7F4;                               // 0x7F4
    char _unk0x7F8[0x10];
    unsigned char n808;                     // 0x808
    char _unk0x809[0xB];
    float f814;                             // 0x814
    char _unk0x818[0x370];
    unsigned char nB88;                     // 0xB88
    char _unk0xB89[0x3];
    int nB8C;                               // 0xB8C
    int nB90;                               // 0xB90
    int nB94;                               // 0xB94
    int nB98;                               // 0xB98
    int nB9C;                               // 0xB9C
    int nBA0;                               // 0xBA0
    int nBA4;                               // 0xBA4
    int nBA8;                               // 0xBA8
    char _unk0xBAC[0x4];
    unsigned char nBB0;                     // 0xBB0
    char _unk0xBB1[0x27];
    unsigned char nBD8;                     // 0xBD8
    char _unk0xBD9[0x27];
    unsigned char nC00;                     // 0xC00
    char _unk0xC01[0xB];
    float fC0C;                             // 0xC0C
};

extern unsigned char g_0000000145FA8B2A;   // 0x0000000145FA8B2A
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0
void sub_0000000140744860(Object_140744860*, Object_140744860_Arg2);   // 0x0000000140744860
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_00000001415DAFF0(void*, int, int, sub_0000000140385240_Arg, sub_0000000140385240_Arg);   // 0x00000001415DAFF0
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_00000001415FD020(Object_1415FD020*, void*);   // 0x00000001415FD020

// 0x00000001415FBDC0
void sub_00000001415FBDC0(Object_1415FD020* pArg1, unsigned char nArg2)
{
    pArg1->nB88 = nArg2;
    pArg1->n7E8 = pArg1->nB88 ? pArg1->nB9C : pArg1->nB8C;
    int nLocal1 = pArg1->nBA0 >= 0 ? pArg1->nBA0 : pArg1->nB8C;
    int nLocal2 = pArg1->nB90 >= 0 ? pArg1->nB90 : pArg1->nB9C;
    pArg1->n7EC = pArg1->nB88 ? nLocal1 : nLocal2;
    pArg1->n7F4 = pArg1->nB88 ? pArg1->nBA8 : pArg1->nB98;
    pArg1->n7F0 = pArg1->nB88 ? pArg1->nBA4 : pArg1->nB94;
    sub_00000001415DAFF0(pArg1, pArg1->n7E8, pArg1->n7EC, sub_0000000140385240_Arg(g_0000000145FA8B2A), sub_0000000140385240_Arg(g_0000000145FA8B2A));
    if (!pArg1->nB88 && !sub_00000001403975D0(&pArg1->nBB0))
        sub_00000001415FD020(pArg1, &pArg1->nBB0);
    else if (pArg1->nB88 && !sub_00000001403975D0(&pArg1->nBD8))
        sub_00000001415FD020(pArg1, &pArg1->nBD8);
    Object_140744860* pLocal3 = (Object_140744860*)(&pArg1->n680);
    sub_0000000140744860(pLocal3, *(Object_140744860_Arg2*)(pArg1->nB88 ? &pArg1->nC00 : &pArg1->n808));
    Object_14069E5A0* pLocal4 = (Object_14069E5A0*)(&pArg1->n680);
    sub_000000014069E5A0(pLocal4, pArg1->nB88 ? pArg1->fC0C : pArg1->f814);
}
