// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
int sub_00000001405F3730(void*, unsigned char);   // 0x00000001405F3730
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
void* sub_0000000140A6CD30(void*, unsigned char);   // 0x0000000140A6CD30
int sub_0000000140AEEEB0(void*, void*, void*, int, int);   // 0x0000000140AEEEB0

// 0x000000014102E240
void* sub_000000014102E240(void* pArg1, UNIT* pArg2, unsigned char nArg3)
{
    UNIT* pLocal1 = nullptr;
    bool bLocal2 = false;
    if (nArg3 == 5 || nArg3 == 6)
    {
        void* pLocal3;
        int nLocal4;
        int nLocal5;
        bLocal2 = (nLocal5 = (pLocal3 = sub_000000014054A2F0(pArg2, nullptr), sub_0000000140AEEEB0(pArg2, pLocal3, &nLocal4, -1, 1))) == 0x20776278;
    }
    if (bLocal2 || !sub_00000001405F3730(pArg2, nArg3))
    {
        void* pLocal6 = sub_000000014054A2F0(pArg2, nullptr);
        if (pLocal6)
        {
            UNIT* pLocal7 = (UNIT*)sub_0000000140A6CD30(pLocal6, nArg3);
            if ((!pLocal7 || UnitGetType(pLocal7) == 4 && !sub_0000000140A4A4B0(pLocal7)) && nArg3 == 6)
                pLocal7 = (UNIT*)sub_0000000140A6CD30(pLocal6, 10);
            if (pLocal7)
            {
                unsigned char nLocal8 = 1;
                if (UnitGetType(pLocal7) == 4 && !sub_0000000140A4A4B0(pLocal7))
                    nLocal8 = 0;
                if (nLocal8)
                    pLocal1 = pLocal7;
            }
        }
    }
    return pLocal1;
}
