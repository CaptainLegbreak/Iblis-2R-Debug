// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CAA5B0;
struct Object_140CAA5B0_1;
struct Object_140CAA5B0_2;
#pragma pack(push, 1)
struct Object_140CAA5B0_2
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x1];
    int n03;                                // 0x03
    char _unk0x07[0x1B];
};
#pragma pack(pop)
struct Object_140CAA5B0_1
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x5729];
    unsigned char n5830;                    // 0x5830
};
struct Object_140CAA5B0
{
    char _unk0x00[0x14DA0];
    unsigned int n14DA0;                    // 0x14DA0
};

int sub_0000000140A0D6C0(unsigned char, int);   // 0x0000000140A0D6C0
int sub_0000000140CCBBA0(void*, void*);   // 0x0000000140CCBBA0

// 0x0000000140CAA5B0
unsigned char sub_0000000140CAA5B0(Object_140CAA5B0_1* pArg1)
{
    Object_140CAA5B0* pLocal1 = (Object_140CAA5B0*)(&pArg1->n5830);
    unsigned int nLocal2 = sub_0000000140A0D6C0(pArg1->n106, pArg1->n104);
    if (nLocal2 <= 0)
        return 0;
    if (pLocal1->n14DA0 >= nLocal2)
        return 0;
    Object_140CAA5B0_2 tLocal3 = {};
    tLocal3.n00 = 90;
    tLocal3.n01 = 24;
    tLocal3.n03 = 0;
    sub_0000000140CCBBA0(pArg1, &tLocal3);
    ++pLocal1->n14DA0;
    return 1;
}
