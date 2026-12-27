// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct D2SkillStrc;
struct D2SkillsTxt;
struct UNIT;
struct Object_140615230_1;
struct Object_140615230_2;
struct D2SkillsTxt
{
    char _unk0x00[0x4E];
    short n4E;                          // 0x4E
};
struct Object_140615230_1
{
    char _unk0x00[0x109];
    unsigned char n109;                 // 0x109
    unsigned char n10A;                 // 0x10A
};
struct Object_140615230_2
{
    char _unk0x00[0x109];
    unsigned char n109;                 // 0x109
    unsigned char n10A;                 // 0x10A
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
// iblis: differs the caller takes 8 bytes
int sub_000000014049B6E0(UNIT*, unsigned char);   // 0x000000014049B6E0
int sub_0000000140703380(UNIT*);   // 0x0000000140703380
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void sub_00000001409D5F20(D2SkillStrc*, int);   // 0x00000001409D5F20
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F44C0(UNIT*);   // 0x00000001409F44C0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0
void sub_00000001409F5610(UNIT*, int);   // 0x00000001409F5610
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetActionFrame(UNIT*);   // 0x00000001409F5CC0
// iblis: differs the caller takes 4 bytes
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140615230
void MONSTER_UpdateFrame(void* pArg1)
{
    void* pLocal1 = pArg1;
    pLocal1 && UnitGetType((UNIT*)pLocal1) == 1 || (_wassert(L"hUnit && UnitGetType(hUnit) == UNIT_MONSTER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x40A), 0);
    if (!pLocal1 || UnitGetType((UNIT*)pLocal1) != 1)
    {
        return;
    }
    void* pLocal2 = UNITS_GetUsedSkill((UNIT*)pLocal1);
    if (!pLocal2)
    {
        return;
    }
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal4 = sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x418);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal3, nLocal4);
    if (!pLocal5)
    {
        return;
    }
    int nLocal6 = SKILLS_GetFlags((D2SkillStrc*)pLocal2);
    int nLocal7 = 1;
    if (nLocal6 & 1 && sub_000000014049B6E0((UNIT*)pArg1, 1))
    {
        if (pLocal5->n4E != 67)
        {
            sub_00000001409D5F20((D2SkillStrc*)pLocal2, nLocal6 | 2);
        }
        sub_0000000140703380((UNIT*)pLocal1);
        nLocal7 = 0;
    }
    int nLocal8 = UnitGetActionFrame((UNIT*)pLocal1);
    if (nLocal8 == 4 || (nLocal7 && !sub_00000001409F44C0((UNIT*)pLocal1) && (nLocal8 == 1 || nLocal8 == 2 || nLocal8 == 3)))
    {
        sub_0000000140703380((UNIT*)pLocal1);
        return;
    }
    switch ((int)pLocal5->n4E)
    {
    case 95:
    {
        Object_140615230_1* pLocal9 = (Object_140615230_1*)sub_00000001403A83B0(nLocal3, UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x43C));
        if (!pLocal9)
        {
            break;
        }
        sub_0000000140703380((UNIT*)pLocal1);
        if (UNITS_GetCurrentSequenceFrame((UNIT const*)pLocal1) > pLocal9->n109)
        {
            sub_00000001409F5610((UNIT*)pLocal1, pLocal9->n10A);
        }
        break;
    }
    case 126:
        sub_0000000140703380((UNIT*)pLocal1);
        if (UNITS_GetCurrentSequenceFrame((UNIT const*)pLocal1) >= 12)
        {
            sub_00000001409F5610((UNIT*)pLocal1, 8);
        }
        break;
    case 152:
    {
        Object_140615230_2* pLocal10 = (Object_140615230_2*)sub_00000001403A83B0(nLocal3, UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0x454));
        if (!pLocal10)
        {
            break;
        }
        if (StatsGetState_1409D1C80((UNIT*)pLocal1, 12))
        {
            int nLocal11 = UNITS_GetCurrentSequenceFrame((UNIT const*)pLocal1);
            if (nLocal11 >= pLocal10->n109)
            {
                sub_0000000140703380((UNIT*)pLocal1);
            }
            if (nLocal11 >= pLocal10->n10A)
            {
                int nLocal12 = pLocal10->n10A;
                sub_00000001409F5610((UNIT*)pLocal1, nLocal12 + (int)(long long)sub_0000000140491090(UNITS_GetSeed((UNIT*)pLocal1), 4) - 4);
            }
        }
    }
    }
}
