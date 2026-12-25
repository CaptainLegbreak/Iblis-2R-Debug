// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E5A0;
struct Object_140744860;
struct Object_140744860_Arg2;
struct Object_1415B7850;
struct Object_1415DC670_1;
struct Object_140744860_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1415DC670_1
{
    char _unk0x00[0x680];
    unsigned char n680;                     // 0x680
    char _unk0x681[0x167];
    int n7E8;                               // 0x7E8
    char _unk0x7EC[0x8];
    int n7F4;                               // 0x7F4
    unsigned char n7F8;                     // 0x7F8
    char _unk0x7F9[0xB];
    float f804;                             // 0x804
    unsigned char n808;                     // 0x808
    char _unk0x809[0xB];
    float f814;                             // 0x814
};

void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0
void sub_0000000140744860(Object_140744860*, Object_140744860_Arg2);   // 0x0000000140744860
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415DC670(Object_1415DC670_1*);   // 0x00000001415DC670

// 0x00000001415DAB40
void sub_00000001415DAB40(Object_1415DC670_1* pArg1)
{
    Object_1415B7850* pLocal1 = (Object_1415B7850*)(&pArg1->n680);
    sub_00000001415B7850(pLocal1, pArg1->n7F4 >= 0 ? pArg1->n7F4 : pArg1->n7E8);
    Object_140744860* pLocal2 = (Object_140744860*)(&pArg1->n680);
    sub_0000000140744860(pLocal2, *(Object_140744860_Arg2*)(pArg1->n7F4 >= 0 ? &pArg1->n808 : &pArg1->n7F8));
    Object_14069E5A0* pLocal3 = (Object_14069E5A0*)(&pArg1->n680);
    sub_000000014069E5A0(pLocal3, pArg1->n7F4 >= 0 ? pArg1->f814 : pArg1->f804);
    sub_00000001415DC670(pArg1);
}
