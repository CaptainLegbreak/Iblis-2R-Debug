// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CAA930;
struct Object_140CAA930_1;
struct Object_140CAA930_1
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0x1];
    unsigned char n106;                     // 0x106
    char _unk0x107[0x5729];
    unsigned char n5830;                    // 0x5830
};
struct Object_140CAA930
{
    char _unk0x00[0x14DA0];
    unsigned int n14DA0;                    // 0x14DA0
};

int sub_0000000140A0D6C0(unsigned char, int);   // 0x0000000140A0D6C0
bool sub_0000000140CAAA00(void*, void*, void*);   // 0x0000000140CAAA00

// 0x0000000140CAA930
unsigned char sub_0000000140CAA930(Object_140CAA930_1* pArg1, void* pArg2, void* pArg3)
{
    Object_140CAA930* pLocal1 = (Object_140CAA930*)(&pArg1->n5830);
    if (pLocal1->n14DA0 <= 0)
        return 0;
    unsigned int nLocal2 = sub_0000000140A0D6C0(pArg1->n106, pArg1->n104);
    if (nLocal2 <= 0)
        return 0;
    if (pLocal1->n14DA0 > nLocal2)
        pLocal1->n14DA0 = nLocal2;
    if (!sub_0000000140CAAA00(pArg1, pArg2, pArg3))
        return 0;
    --pLocal1->n14DA0;
    return 1;
}
