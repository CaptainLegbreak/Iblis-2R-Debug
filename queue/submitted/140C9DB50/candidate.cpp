// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_140C9ED20;
struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void sub_0000000140CC4520(void*, void*, void*);   // 0x0000000140CC4520
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C9DB50
int SUNIT_CanAllyBeTargetedBySkill(D2GameStrc* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!pArg2 || !pArg3)
    {
        return 0;
    }
    if (UnitGetType((UNIT*)pArg2))
    {
        return 0;
    }
    int nLocal1 = UnitGetType((UNIT*)pArg3);
    if (nLocal1 && nLocal1 != 1)
    {
        return 0;
    }
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal2 || !(pLocal2->a24[3] & ((int*)gdwBitMasks)[2]))
    {
        return 0;
    }
    int nLocal3 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnit.cpp", 0xB40);
    if (nLocal1 == 1)
    {
        sub_0000000140CC4520(pArg3, &nLocal3, &nLocal1);
        if (nLocal3 == -1 || nLocal1)
        {
            return 0;
        }
    }
    unsigned short nLocal4 = sub_0000000140C9E490(pArg2);
    if (nLocal4 == 0xFFFF)
    {
        return 0;
    }
    pArg3 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, nLocal1, nLocal3);
    if (!pArg3)
    {
        return 0;
    }
    if (nLocal4 != sub_0000000140C9E490(pArg3))
    {
        return 0;
    }
    return 1;
}
