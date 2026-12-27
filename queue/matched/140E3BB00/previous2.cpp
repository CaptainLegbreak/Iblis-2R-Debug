// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct D2SeedStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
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

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409136A0(UNIT*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool sub_00000001409F6620(void*, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x00000001409F6620
// iblis: differs the types here are placeholders, and the code is the same
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E3BB00
int sub_0000000140E3BB00(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, int nArg5, void* pArg6, int nArg7)
{
    if (!bcIsStrNullOrEmpty((char*)(&GetGlobalInitParams()->nEEC)))
        return 1;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nArg4);
    if (!pLocal1)
        return 0;
    if (MONSTERS_GetHirelingAct(pArg3))
        return 0;
    if (UnitGetType(pArg3) != 1 || sub_00000001409136A0(pArg3))
        return 0;
    if (!sub_00000001409F6620(pArg3, 1, 1, 1, 1))
        return 0;
    int nLocal2 = sub_0000000140AE7590(pArg1->gameVersion, pArg2, pLocal1->an190[0], nArg4, nArg5);
    if (nArg7 != 0 && sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) >= nLocal2)
        return 0;
    return 1;
}
