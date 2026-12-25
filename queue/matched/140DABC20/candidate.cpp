// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0D9D0_1;
struct Object_140DABC20;
struct Object_140DABC20_1;
struct Object_140DABC20_2;
struct Object_140DABC20_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
};
struct Object_140DABC20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x54];
    unsigned char n60;                      // 0x60
};
struct Object_140DABC20
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};

int DataTablesGetNumLevels(unsigned char);   // 0x000000014038E480
int sub_0000000140A0D700(unsigned char, int);   // 0x0000000140A0D700
void* sub_0000000140A0D9D0(Object_140A0D9D0_1*, unsigned char, int);   // 0x0000000140A0D9D0
void* sub_0000000140A0DEF0(unsigned char, int);   // 0x0000000140A0DEF0
void sub_0000000140B15870(void*, void*, int, int);   // 0x0000000140B15870
void* sub_0000000140CBBF60(void*, void*);   // 0x0000000140CBBF60
void* sub_0000000140CBFC40(void*);   // 0x0000000140CBFC40

// 0x0000000140DABC20
void sub_0000000140DABC20(Object_140DABC20* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_0000000140B15870(pArg2, (void*)"TreasureData#MaxHeraldTiers", sub_0000000140A0D700(pArg1->n106, nArg3), -1);
    unsigned char nLocal1 = pArg1->n106;
    Object_140A0D9D0_1* pLocal2 = nullptr;
    if (nArg4 > 0 && nArg4 < DataTablesGetNumLevels(nLocal1))
        pLocal2 = (Object_140A0D9D0_1*)sub_0000000140A0DEF0(nLocal1, nArg4);
    else
    {
        for (int nLocal3 = 1; nLocal3 < DataTablesGetNumLevels(nLocal1); ++nLocal3)
        {
            int nLocal4 = nLocal3;
            pLocal2 = (Object_140A0D9D0_1*)sub_0000000140A0DEF0(nLocal1, nLocal4);
            if (pLocal2)
                break;
        }
    }
    if (pLocal2)
    {
        Object_140DABC20_1* pLocal5 = (Object_140DABC20_1*)sub_0000000140A0D9D0(pLocal2, pArg1->n106, nArg3);
        sub_0000000140B15870(pArg2, (void*)"TreasureData#BoostLevel", pLocal5->n08, -1);
        sub_0000000140B15870(pArg2, (void*)"TreasureData#BoundInclusiveMin", pLocal5->n00, -1);
        sub_0000000140B15870(pArg2, (void*)"TreasureData#BoundInclusiveMax", pLocal5->n04, -1);
        sub_0000000140B15870(pArg2, (void*)"TreasureData#CountHeraldTiers", (int)sub_0000000140CBFC40(&pLocal5->n60), -1);
        for (long long nLocal6 = 1; (unsigned long long)nLocal6 <= (unsigned long long)sub_0000000140CBFC40(&pLocal5->n60); ++nLocal6)
        {
            void* pLocal7 = &pLocal5->n60;
            Object_140DABC20_2* pLocal8 = (Object_140DABC20_2*)sub_0000000140CBBF60(pLocal7, (void*)(nLocal6 - 1));
            sub_0000000140B15870(pArg2, (void*)"TreasureData#HeraldTreasureClassLevelBoost", pLocal8->n08, (int)nLocal6);
            sub_0000000140B15870(pArg2, (void*)"TreasureData#HeraldMinionTreasureClassLevelBoost", pLocal8->n14, (int)nLocal6);
        }
    }
}
