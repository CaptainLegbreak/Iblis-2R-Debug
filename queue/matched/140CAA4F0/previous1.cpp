// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140CAA4F0;
struct Object_140CAA4F0_1;
struct Object_140CAA4F0_1
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x5729];
    unsigned char n5830;                    // 0x5830
};
struct Object_140CAA4F0
{
    char _unk0x00[0x14DA0];
    unsigned int n14DA0;                    // 0x14DA0
};

int sub_0000000140A0D6C0(unsigned char, int);   // 0x0000000140A0D6C0
float sub_0000000140CBDFE0(D2SeedStrc*);   // 0x0000000140CBDFE0

// 0x0000000140CAA4F0
bool sub_0000000140CAA4F0(Object_140CAA4F0_1* pArg1, D2SeedStrc* pArg2, float fArg3)
{
    if (0.0f >= fArg3)
        return false;
    Object_140CAA4F0* pLocal1 = (Object_140CAA4F0*)(&pArg1->n5830);
    unsigned int nLocal2 = sub_0000000140A0D6C0(pArg1->n106, pArg1->n104);
    if (nLocal2 <= 0)
        return false;
    if (pLocal1->n14DA0 >= nLocal2)
        return false;
    float fLocal3 = sub_0000000140CBDFE0(pArg2) * 1e+02f;
    return fArg3 >= fLocal3;
}
