// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F1B570;
struct Object_140F1B570
{
    int an00[1];                            // 0x00
    char _unk0x04[0x2C];
    unsigned short n30;                     // 0x30
    char _unk0x32[0x2];
    int an34[1];                            // 0x34
    char _unk0x38[0x2C];
    unsigned short n64;                     // 0x64
};

// 0x0000000140F1B570
int sub_0000000140F1B570(Object_140F1B570* pArg1, int nArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        for (int nLocal1 = 0; nLocal1 < pArg1->n64; ++nLocal1)
        {
            if (pArg1->an34[nLocal1] == nArg2)
            {
                if (nLocal1 != pArg1->n64 - 1)
                    pArg1->an34[nLocal1] = pArg1->an34[pArg1->n64 - 1];
                --pArg1->n64;
                return 1;
            }
        }
        return 0;
    }
    for (int nLocal2 = 0; nLocal2 < pArg1->n30; ++nLocal2)
    {
        if (pArg1->an00[nLocal2] == nArg2)
        {
            if (nLocal2 != pArg1->n30 - 1)
                pArg1->an00[nLocal2] = pArg1->an00[pArg1->n30 - 1];
            --pArg1->n30;
            return 1;
        }
    }
    return 0;
}
