// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432639E0;
struct Object_1432639E0_1;
struct Object_1432639E0_1
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    unsigned short n04;                     // 0x04
    unsigned short n06;                     // 0x06
    unsigned short n08;                     // 0x08
    char _unk0x0A[0xE];
};
struct Object_1432639E0
{
    char _unk0x00[0x1D0];
    unsigned short n1D0;                    // 0x1D0
    char _unk0x1D2[0x16];
    Object_1432639E0_1* p1E8;               // 0x1E8
};

// 0x00000001432639E0
bool sfnt_get_name_id(Object_1432639E0* pArg1, unsigned short nArg2, int* pArg3, int* pArg4)
{
    *pArg3 = -1;
    *pArg4 = -1;
    for (int nLocal1 = 0; nLocal1 < pArg1->n1D0; ++nLocal1)
    {
        Object_1432639E0_1* pLocal2 = &pArg1->p1E8[nLocal1];
        if (pLocal2->n06 == nArg2 && pLocal2->n08 > 0)
        {
            if (pLocal2->n00 == 3 && (pLocal2->n02 == 1 || !pLocal2->n02) && pLocal2->n04 == 0x409)
                *pArg3 = nLocal1;
            if (pLocal2->n00 == 1 && !pLocal2->n02 && !pLocal2->n04)
                *pArg4 = nLocal1;
        }
    }
    return *pArg3 >= 0 || *pArg4 >= 0;
}
