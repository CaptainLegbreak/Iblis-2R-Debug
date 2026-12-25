// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418A64D0;
struct Object_1418A64D0_1;
struct Object_1418A64D0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x33];
    int n34;                                // 0x34
    char _unk0x38[0x8];
};
struct Object_1418A64D0
{
    Object_1418A64D0_1* p00;                // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
};

float sub_00000001418AF9B0(void*);   // 0x00000001418AF9B0

// 0x00000001418A64D0
float sub_00000001418A64D0(Object_1418A64D0* pArg1)
{
    if (pArg1->n14 == -1)
        return 0.0f;
    Object_1418A64D0_1* pLocal1 = &pArg1->p00[pArg1->n14];
    float fLocal2 = sub_00000001418AF9B0(&pLocal1->n00);
    float fLocal3 = 0.0f;
    for (int nLocal4 = 0; nLocal4 < pArg1->n08; ++nLocal4)
    {
        Object_1418A64D0_1* pLocal5 = &pArg1->p00[nLocal4];
        if (pLocal5->n34 <= 0)
            continue;
        fLocal3 += sub_00000001418AF9B0(&pLocal5->n00);
    }
    return fLocal3 / fLocal2;
}
