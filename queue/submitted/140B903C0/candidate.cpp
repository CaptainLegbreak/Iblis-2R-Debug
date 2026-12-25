// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B903C0;
struct Object_140B903C0_1;
struct Object_140B903C0_2;
struct Object_140B903C0_3;
struct Object_140B903C0_3
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x14];
    Object_140B903C0_3* p28;                // 0x28
};
struct Object_140B903C0_2
{
    char _unk0x00[0x18];
    Object_140B903C0_1* p18;                // 0x18
};
struct Object_140B903C0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x4F];
    unsigned char nA8;                      // 0xA8
};
struct Object_140B903C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_0000000140A2B880(void*, int, int);   // 0x0000000140A2B880
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0

// 0x0000000140B903C0
int sub_0000000140B903C0(Object_140B903C0_2* pArg1, Object_140B903C0_3* pArg2, int nArg3, int nArg4, Object_140B903C0* pArg5)
{
    if (nArg3 == pArg5->n00 && nArg4 == pArg5->n04)
        return 1;
    Object_140B903C0_1* pLocal1 = pArg1->p18;
    void* pLocal2 = &pLocal1->nA8;
    if (!sub_0000000140A2B880(pLocal2, nArg3, nArg4))
        return 0;
    void* pLocal3 = &pLocal1->n58;
    long long nLocal4 = (long long)sub_0000000140B818B0(pLocal3, nArg3, nArg4);
    if (nLocal4 & 0x200)
        return 0;
    Object_140B903C0_3* pLocal5 = pArg2;
    while (pLocal5)
    {
        if (pLocal5->n0C == nArg3 && pLocal5->n10 == nArg4)
            return 0;
        pLocal5 = pLocal5->p28;
    }
    return 1;
}
