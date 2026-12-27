// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x4E];
    short n4E;                              // 0x4E
};

int sub_00000001404A0140(void*, void*, void*, void*);   // 0x00000001404A0140
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A2640(UNIT*, UNIT*);   // 0x00000001409A2640
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
void* UNITS_GetRightSkill(void*);   // 0x00000001409F6480
int sub_00000001409F6A00(void*, void*);   // 0x00000001409F6A00
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
int sub_00000001409FE3D0(void*, void*, int);   // 0x00000001409FE3D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409FF940(UNIT*, UNIT*);   // 0x00000001409FF940

// 0x000000014049D6C0
int sub_000000014049D6C0(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    void* pLocal1 = nullptr;
    switch (nArg3)
    {
    case 6:
        pLocal1 = UNITS_GetLeftSkill(pArg1);
        break;
    case 13:
        pLocal1 = UNITS_GetRightSkill(pArg1);
    }
    if (pLocal1)
    {
        D2SkillsTxt* pLocal2 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal1);
        if (pLocal2 && pLocal2->n4E == 19)
        {
            int nLocal3;
            int nLocal4;
            if (sub_00000001404A0140(pLocal1, pArg2, &nLocal3, &nLocal4))
                return 0;
            else
                return 1;
        }
    }
    int nLocal5 = UnitGetType(pArg2);
    if (nLocal5 == 2)
        return sub_00000001409FF940(pArg1, pArg2) && !sub_00000001409FE3D0(pArg1, pArg2, 0x804) ? 0 : 1;
    if (nLocal5 == 4 || nLocal5 == 5)
        return sub_00000001409A2640(pArg2, pArg1) > 4 ? 1 : 0;
    int nLocal6 = sub_00000001409F6A00(pArg1, pArg2);
    if (sub_00000001409FDE50(pArg1, pArg2, nLocal6, nullptr))
        return 0;
    return 1;
}
