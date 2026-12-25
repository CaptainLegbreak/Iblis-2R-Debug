// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140EE1C90;
struct Object_140EE1C90_1;
struct Object_140EE1C90_2;
struct Object_140EE1C90_3;
struct UNIT;
struct Object_140EE1C90_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140EE1C90_2
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
};
struct Object_140EE1C90_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140EE1C90_3* p08;                // 0x08
};
struct Object_140EE1C90
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    char _unk0x4C[0x2C];
    Object_140EE1C90_1* p78;                // 0x78
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20

// 0x0000000140EE1C90
int sub_0000000140EE1C90(D2GameStrc* pArg1, UNIT* pArg2, Object_140EE1C90** pArg3)
{
    Object_140EE1C90* pLocal1 = *pArg3;
    if (pLocal1->p78 && pLocal1->n44 < pLocal1->p78->n00)
    {
        int nLocal2 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0xF95);
        unsigned char nLocal3 = pArg1->nDataSet;
        Object_140EE1C90_2* pLocal4 = (Object_140EE1C90_2*)sub_00000001403A85A0(nLocal3, nLocal2);
        if (!pLocal4)
            return 0;
        int nLocal5 = pLocal4->an1C4[0];
        if (nLocal5 < 0 || nLocal5 >= DataTablesGetNumSkills(pArg1->nDataSet))
            return 0;
        Object_140EE1C90_3* pLocal6 = &pLocal1->p78->p08[pLocal1->n44];
        sub_0000000140CC7D20(pArg1, pArg2, 4, nLocal5, nullptr, pLocal6->n04, pLocal6->n08, 0);
        ++pLocal1->n44;
        pLocal1->n48 = pArg1->dwGameFrame;
        return 1;
    }
    int nLocal7 = pArg1->dwGameFrame - pLocal1->n48;
    if (nLocal7 < 0)
        nLocal7 = -nLocal7;
    if (nLocal7 > 700)
        pLocal1->n44 = 0;
    return 0;
}
