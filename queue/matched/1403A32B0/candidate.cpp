// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    char _unk0x00[0x158];
    UNIT* p158;                             // 0x158
};

void* sub_00000001403A13D0(int);   // 0x00000001403A13D0
int sub_00000001403A31E0(UNIT*, UNIT*, void*);   // 0x00000001403A31E0

// 0x00000001403A32B0
int sub_00000001403A32B0(UNIT* pArg1, void* pArg2)
{
    UNIT** pLocal1 = (UNIT**)sub_00000001403A13D0(0);
    for (int nLocal2 = 0; nLocal2 < 2; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < 128; ++nLocal3)
        {
            UNIT* pLocal4 = pLocal1[nLocal3];
            while (pLocal4)
            {
                if (sub_00000001403A31E0(pLocal4, pArg1, pArg2))
                    return 1;
                pLocal4 = pLocal4->p158;
            }
        }
        pLocal1 = (UNIT**)sub_00000001403A13D0(1);
    }
    return 0;
}
