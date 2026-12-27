// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct Object_1401B5340;
struct Object_140E3BB00;
struct UNIT;
struct Object_140E3BB00
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xEEC];
    unsigned char nEEC;                     // 0xEEC
};
struct D2SkillsTxt
{
    char _unk0x00[0x190];
    int an190[1];                           // 0x190
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
bool sub_0000000140362310(char*);   // 0x0000000140362310
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool sub_00000001409F6620(void*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
int sub_0000000140AE7590(unsigned char, Object_1401B5340*, int, int, int);   // 0x0000000140AE7590

// 0x0000000140E3BB00
int sub_0000000140E3BB00(Object_140E3BB00* pArg1, Object_1401B5340* pArg2, UNIT* pArg3, int nArg4, int nArg5, void* pArg6, int nArg7)
{
    if (!sub_0000000140362310((char*)(&sub_00000001403341C0()->nEEC)))
        return 1;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->n106, nArg4);
    if (!pLocal1)
        return 0;
    if (MONSTERS_GetHirelingAct(pArg3))
        return 0;
    if (UnitGetType(pArg3) != 1 || sub_00000001409136A0(pArg3))
        return 0;
    if (!sub_00000001409F6620(pArg3, 1, 1, 1, 1))
        return 0;
    int nLocal2 = sub_0000000140AE7590(pArg1->n106, pArg2, pLocal1->an190[0], nArg4, nArg5);
    if (nArg7 != 0 && sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) >= nLocal2)
        return 0;
    return 1;
}
