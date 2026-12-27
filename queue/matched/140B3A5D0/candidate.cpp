// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgLevelStrc;
struct D2DrlgLevelStrc
{
    char _unk0x00[0x10];
    D2DrlgLevelStrc* p10;               // 0x10
    char _unk0x18[0x38];
    D2DrlgLevelStrc* p50;               // 0x50
    int n58;                            // 0x58
    char _unk0x5C[0x4];
};

int sub_0000000140B39FB0(unsigned char, void*, unsigned char);   // 0x0000000140B39FB0

// 0x0000000140B3A5D0
void* sub_0000000140B3A5D0(unsigned char nArg1, D2DrlgLevelStrc* pArg2)
{
    D2DrlgLevelStrc* pLocal1 = pArg2->p10;
    while (pLocal1)
    {
        if (pLocal1->n58 & 0xFF0)
        {
            int nLocal2 = 16;
            for (unsigned char nLocal3 = 0; nLocal2 & 0xFF0; ++nLocal3)
            {
                if (pLocal1->n58 & nLocal2 && sub_0000000140B39FB0(nArg1, pArg2, nLocal3) != -1)
                    return pLocal1;
                nLocal2 <<= 1;
            }
        }
        pLocal1 = pLocal1->p50;
    }
    return nullptr;
}
