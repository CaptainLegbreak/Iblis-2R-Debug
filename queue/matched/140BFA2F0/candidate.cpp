// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillStrc;
struct Object_1409D5AE0;
struct Object_140C9ED20;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x14];
    int dwFlags;                            // 0x14
};

void sub_00000001409D4E60(void*, int, int, int, int, int);   // 0x00000001409D4E60
int SkillsGetItemId(void*);   // 0x00000001409D51D0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int sub_0000000140B1A600(void*, int, int, void*, void*);   // 0x0000000140B1A600
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140BFA2F0
void sub_0000000140BFA2F0(UNIT* pArg1)
{
    if (!pArg1)
        return;
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return;
    D2SkillStrc* pLocal2 = pLocal1;
    if (!(pLocal2->dwFlags & 0x10))
        return;
    int nLocal3 = SkillsGetItemId(pLocal1);
    if (nLocal3 == -1)
    {
        SKILLS_SetFlags(pLocal1, pLocal2->dwFlags & 0xFFFFFFEF);
        return;
    }
    int nLocal4 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x4A8);
    int nLocal5 = SkillsGetLevel(pArg1, (Object_1409D5AE0*)pLocal1, 0, 0);
    int nLocal6 = 0;
    void* pLocal7 = nullptr;
    void* pLocal8 = SUNIT_GetServerUnit((Object_140C9ED20*)SUNIT_GetGameFromUnit(pArg1), 4, nLocal3);
    if (pLocal8 && sub_0000000140B1A600(pLocal8, nLocal4, nLocal5, &nLocal6, &pLocal7) && nLocal6 <= 0)
        sub_00000001409D4E60(pArg1, nLocal3, nLocal4, nLocal5, 0, 1);
    SKILLS_SetFlags(pLocal1, pLocal2->dwFlags & 0xFFFFFFEF);
}
