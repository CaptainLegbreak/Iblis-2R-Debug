// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1409116E0)(bool, void*, int, void*);
struct Object_1409116E0;
struct Object_1409116E0_1;
struct Object_1409116E0_2;
struct Object_1409116E0_3;
struct Object_1409116E0_4;
struct Object_1409116E0_5;
struct Object_1409116E0_6;
struct Object_1409116E0_7;
struct Object_1409176B0;
struct Object_1409116E0_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1409116E0_6
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_1409116E0_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1409116E0_4
{
    char _unk0x00[0x4F];
    unsigned char n4F;                      // 0x4F
};
struct Object_1409116E0_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x3C];
};
struct Object_1409116E0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
};
struct Object_1409116E0_1
{
    char _unk0x00[0x68];
    Object_1409176B0* p68;                  // 0x68
};
struct Object_1409116E0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x70];
    Object_1409176B0* p90;                  // 0x90
    Object_1409176B0* p98;                  // 0x98
};
struct Object_1409176B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x14];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x44];
    Object_1409176B0* p68;                  // 0x68
    Object_1409116E0_1* p70;                // 0x70
    Object_1409116E0* p78;                  // 0x78
    Fn_1409116E0 p80;                       // 0x80
    char _unk0x88[0x18];
    void* pA0;                              // 0xA0
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
void* sub_00000001409176B0(Object_1409176B0*);   // 0x00000001409176B0
int sub_0000000140918E60(void*, int, void*, void*);   // 0x0000000140918E60
void sub_0000000140919340(unsigned char, void*, int, int, void*);   // 0x0000000140919340
void* sub_00000001409226C0(void*);   // 0x00000001409226C0
void* sub_0000000140922970(void*);   // 0x0000000140922970

// 0x00000001409116E0
void sub_00000001409116E0(unsigned char nArg1, Object_1409176B0* pArg2)
{
    if (!pArg2)
        return;
    Object_1409176B0* pLocal1 = pArg2;
    Object_1409116E0* pLocal2 = pLocal1->p78;
    if (pLocal2)
    {
        if (pLocal2->n1C & 0x80000000)
        {
            if (pLocal2->p90 == pLocal1)
                pLocal2->p90 = pLocal1->p68;
            if (pLocal2->p98 == pLocal1)
                pLocal2->p98 = pLocal1->p68;
        }
        pLocal1->p78 = nullptr;
    }
    if (pLocal1->p70)
        pLocal1->p70->p68 = pLocal1->p68;
    if (pLocal1->p68)
        pLocal1->p68->p70 = pLocal1->p70;
    pLocal1->p68 = nullptr;
    pLocal1->p70 = nullptr;
    void* pLocal3 = pLocal1->p00;
    pLocal1->p00 = nullptr;
    if (pLocal1->n1C & 0x2000)
        return;
    void* pLocal4 = nullptr;
    if (pLocal1->n1C & 0x80000000)
        pLocal4 = pLocal1->pA0;
    if (pLocal1->n1C & 0x80000000 && pLocal1->n1C & 0x20000000)
    {
        void* pLocal5 = sub_00000001409176B0(pLocal1);
        int nLocal6 = 0;
        void* pLocal7 = pLocal5;
        Object_1409116E0_2* pLocal8 = (Object_1409116E0_2*)sub_00000001409226C0(pLocal7);
        Object_1409116E0_3 tLocal10;
        for (Object_1409116E0_2* pLocal9 = (Object_1409116E0_2*)sub_0000000140922970(pLocal7); pLocal8 != pLocal9; ++pLocal8)
        {
            Object_1409116E0_2* pLocal11 = pLocal8;
            Object_1409116E0_4* pLocal12 = (Object_1409116E0_4*)DataTablesGetItemStatCost(nArg1, pLocal11->n00 >> 16 & 0xFFFF);
            if (pLocal12 && pLocal12->n4F)
            {
                tLocal10.an00[nLocal6] = pLocal11->n00;
                ++nLocal6;
            }
        }
        for (int nLocal13 = 0; nLocal13 < nLocal6; ++nLocal13)
        {
            void* pLocal14 = DataTablesGetItemStatCost(nArg1, tLocal10.an00[nLocal13] >> 16 & 0xFFFF);
            if (pLocal14)
                sub_0000000140918E60(pLocal1, tLocal10.an00[nLocal13], pLocal14, nullptr);
        }
    }
    if (pLocal2)
    {
        int nLocal15 = pLocal1->n1C & 0x40000000;
        void* pLocal16 = sub_00000001409176B0(pLocal1);
        if (nLocal15 != 0)
        {
            void* pLocal17 = pLocal16;
            Object_1409116E0_5* pLocal18 = (Object_1409116E0_5*)sub_00000001409226C0(pLocal17);
            for (Object_1409116E0_5* pLocal19 = (Object_1409116E0_5*)sub_0000000140922970(pLocal17); pLocal18 != pLocal19; ++pLocal18)
            {
                Object_1409116E0_5* pLocal20 = pLocal18;
                Object_1409116E0_6* pLocal21 = (Object_1409116E0_6*)DataTablesGetItemStatCost(nArg1, pLocal20->n00 >> 16 & 0xFFFF);
                if (pLocal21 && !(pLocal21->an04[0] & gdwBitMasks[2]))
                    sub_0000000140919340(nArg1, pLocal2, pLocal20->n00, -pLocal20->n04, pLocal4);
            }
        }
        else
        {
            void* pLocal22 = pLocal16;
            Object_1409116E0_7* pLocal23 = (Object_1409116E0_7*)sub_00000001409226C0(pLocal22);
            for (Object_1409116E0_7* pLocal24 = (Object_1409116E0_7*)sub_0000000140922970(pLocal22); pLocal23 != pLocal24; ++pLocal23)
            {
                Object_1409116E0_7* pLocal25 = pLocal23;
                sub_0000000140919340(nArg1, pLocal2, pLocal25->n00, -pLocal25->n04, pLocal4);
            }
        }
    }
    if (pLocal3 && pLocal1->p80)
        pLocal1->p80(*(bool*)&nArg1, pLocal3, pLocal1->n20, pArg2);
}
