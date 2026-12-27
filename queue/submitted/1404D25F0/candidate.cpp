// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    short n00;                              // 0x00
    char _unk0x02[0x22];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_00000001404D2300(int);   // 0x00000001404D2300
void* sub_00000001404D2760(int);   // 0x00000001404D2760
void* sub_00000001409D4850(void*);   // 0x00000001409D4850
// iblis: differs the types here are placeholders, and the code is the same
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int sub_00000001409D7780(void*);   // 0x00000001409D7780
D2SkillStrc* UNITS_GetStartSkill(UNIT*);   // 0x00000001409F63C0

// 0x00000001404D25F0
void sub_00000001404D25F0()
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    for (D2SkillStrc* pLocal2 = UNITS_GetStartSkill(pLocal1); pLocal2; pLocal2 = (D2SkillStrc*)sub_00000001409D4850(pLocal2))
    {
        D2SkillsTxt* pLocal3 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal2);
        if (pLocal3->an24[4] & gdwBitMasks[4] && sub_00000001409D7780(pLocal2) <= 0)
        {
            for (int nLocal4 = 0; nLocal4 < 16; ++nLocal4)
            {
                if (*(int*)sub_00000001404D2760(nLocal4) == pLocal3->n00)
                    sub_00000001404D2300(nLocal4);
            }
        }
    }
}
