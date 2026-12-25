// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillsTxt;
struct Object_1401B5340;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x70];
    int an70[1];                            // 0x70
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50

// 0x0000000140C398A0
int sub_0000000140C398A0(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0xC9F);
    unsigned char nLocal3 = pArg1->nDataSet;
    Record_1400C5F30* pLocal4 = sub_00000001403A81B0(nLocal3, nLocal2);
    if (pLocal4)
    {
        nLocal1 = pLocal4->an70[nArg3];
        if (nLocal1 <= 0)
        {
            int nLocal5 = sub_0000000140AF0260(pArg2);
            D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->nDataSet, nLocal5);
            if (pLocal6)
            {
                int nLocal7 = sub_0000000140AF0030(pArg2);
                UNIT* pLocal8 = SUNIT_GetOwner(pArg1, pArg2);
                if (pLocal8)
                    nLocal1 = sub_0000000140AE7590(pArg1->nDataSet, (Object_1401B5340*)pLocal8, pLocal6->an190[nArg3], nLocal5, nLocal7);
            }
        }
    }
    return nLocal1;
}
