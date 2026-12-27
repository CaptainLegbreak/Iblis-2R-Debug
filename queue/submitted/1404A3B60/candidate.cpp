// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404A3AF0(void*, int);   // 0x00000001404A3AF0
int sub_000000014070C7A0(UNIT*, void*);   // 0x000000014070C7A0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404A3B60
int sub_00000001404A3B60(UNIT* pArg1, void** pArg2, int* pArg3)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 955), 0));
    (void)(pArg2 || (_wassert((wchar_t const*)L"phSkill", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 956), 0));
    if (pArg1 != UnitGetControl(sub_0000000140367E00()))
        return 1;
    if (!pArg2 || !*pArg2)
        return 0;
    int nLocal1 = sub_000000014070C7A0(pArg1, *pArg2);
    if (pArg3)
        *pArg3 = nLocal1;
    D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(*pArg2);
    if (!pLocal2)
        return 0;
    switch (nLocal1)
    {
    case 1:
    case 2:
    case 4:
        if (pLocal2->an24[3] & gdwBitMasks[4])
        {
            *pArg2 = sub_00000001409D4A80(pArg1, 0, 0);
            nLocal1 = sub_000000014070C7A0(pArg1, *pArg2);
        }
    }
    if (nLocal1 == 5)
        return 1;
    if (nLocal1 != 0)
    {
        sub_00000001404A3AF0(pArg1, nLocal1);
        return 0;
    }
    return 1;
}
