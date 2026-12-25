// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407121A0;
struct Object_1407121A0_1;
struct Object_1407121A0_2;
struct UNIT;
struct Object_1407121A0_2
{
    char _unk0x00[0x20];
    Object_1407121A0_1* p20;                // 0x20
};
struct Object_1407121A0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    UNIT* p10;                              // 0x10
    Object_1407121A0_1* p18;                // 0x18
};
struct Object_1407121A0
{
    char _unk0x00[0x8];
    Object_1407121A0_1 at08[1];             // 0x08
    char _unk0x28[0x176E0];
    unsigned int n17708;                    // 0x17708
};

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0

// 0x00000001407121A0
void sub_00000001407121A0(Object_1407121A0* pArg1, Object_1407121A0_2* pArg2, UNIT* pArg3)
{
    unsigned int nLocal1 = pArg1->n17708;
    ++pArg1->n17708;
    unsigned int nLocal2 = nLocal1;
    if (nLocal2 < 0xBB8)
    {
        Object_1407121A0_1* pLocal3 = &pArg1->at08[(unsigned long long)nLocal2];
        pLocal3->n00 = 0;
        pLocal3->p10 = pArg3;
        pLocal3->p18 = nullptr;
        pLocal3->n04 = UNITS_GetXPosition(pArg3) << 3;
        pLocal3->n08 = UNITS_GetYPosition(pArg3) << 3;
        if (!pArg2->p20)
        {
            pArg2->p20 = pLocal3;
            return;
        }
        Object_1407121A0_1* pLocal4 = pArg2->p20;
        while (pLocal4->p18)
        {
            pLocal4 = pLocal4->p18;
        }
        pLocal4->p18 = pLocal3;
    }
}
