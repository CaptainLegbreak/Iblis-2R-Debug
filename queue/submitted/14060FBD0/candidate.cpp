// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct D2HirelingDataStrc;
struct UNIT;
struct Object_14060FBD0;
struct Object_14060FBD0_1;
struct Object_14060FBD0_2;
struct Object_14060FBD0_3;
struct Object_14060FBD0
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
};
struct Object_14060FBD0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x28];
};
struct Object_14060FBD0_2
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x70];
    int a90[18];
    unsigned char aD8[6];
    unsigned char aDE[6];
    unsigned char aE4[1];
};
struct Object_14060FBD0_3
{
    int n00;                            // 0x00
};

int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036AEC0();   // 0x000000014036AEC0
bool sub_000000014036B040();   // 0x000000014036B040
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001403AD220(int, void*, unsigned short);   // 0x00000001403AD220
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void ITEM_RefreshUnitEquipment(void*);   // 0x0000000140650770
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void sub_00000001409D4EB0(UNIT*, int, int, int, void*, int);   // 0x00000001409D4EB0
void sub_00000001409D5E00(D2SkillStrc*, int);   // 0x00000001409D5E00
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F5930(void*, int);   // 0x00000001409F5930
void* sub_0000000140A8CB10(unsigned char, int, int, int);   // 0x0000000140A8CB10
void sub_0000000140ADD870(UNIT*, unsigned short);   // 0x0000000140ADD870
int sub_0000000140B000E0(int, UNIT*, int, int, int, D2HirelingDataStrc*);   // 0x0000000140B000E0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140B00630(unsigned char, int, unsigned short);   // 0x0000000140B00630
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

struct Frame_14060FBD0_1
{
    unsigned char nLocal1;
    int nLocal13;
    Object_14060FBD0_2* pLocal11;
    unsigned short nLocal2;
    unsigned short nLocal20;
    int nLocal8;
};

// 0x000000014060FBD0
void sub_000000014060FBD0(void* pArg1, Object_14060FBD0* pArg2, int nArg3)
{
    Frame_14060FBD0_1 tFrame1;
    if (!pArg1)
    {
        return;
    }
    if (!pArg2)
    {
        return;
    }
    sub_00000001409F5930(pArg1, 1);
    sub_00000001409F4720((UNIT*)pArg1, 1);
    tFrame1.nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    tFrame1.nLocal2 = pArg2->n00;
    int nLocal3 = sub_0000000140B00630(tFrame1.nLocal1, !sub_000000014036B040(), tFrame1.nLocal2);
    int nLocal4 = sub_000000014036AEC0();
    int nLocal5 = pArg2->n04;
    void* pLocal6 = sub_000000014039CEC0(sub_0000000140367E00());
    Object_14060FBD0_1 tLocal7;
    if (!sub_0000000140B000E0(!sub_000000014036B040(), (UNIT*)pLocal6, nLocal5, nLocal3, nLocal4, (D2HirelingDataStrc*)(&tLocal7)))
    {
        return;
    }
    tFrame1.nLocal8 = tLocal7.n04;
    int nLocal9 = StatsGetCurrentStat((UNIT*)pArg1, 12, 0);
    if (nLocal9 > 0)
    {
        tFrame1.nLocal8 = nLocal9;
    }
    int nLocal10 = nArg3;
    tFrame1.pLocal11 = (Object_14060FBD0_2*)sub_0000000140A8CB10(tFrame1.nLocal1, !sub_000000014036B040(), nLocal10, tFrame1.nLocal8);
    if (!tFrame1.pLocal11)
    {
        return;
    }
    int nLocal12 = tFrame1.nLocal8 - tFrame1.pLocal11->n1C;
    tFrame1.nLocal13 = 0;
    for (; tFrame1.nLocal13 < 6; ++tFrame1.nLocal13)
    {
        if (tFrame1.pLocal11->a90[tFrame1.nLocal13] <= 0)
        {
            break;
        }
        unsigned long long nLocal14 = (long long)tFrame1.nLocal13;
        tFrame1.pLocal11->a90[nLocal14] < DataTablesGetNumSkills(tFrame1.nLocal1) || (_wassert(L"ptHireStats->nSkill[ii] < DataTablesGetNumSkills(ver)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xB6B), 0);
        unsigned long long nLocal15 = (long long)tFrame1.nLocal13;
        if (tFrame1.pLocal11->a90[nLocal15] >= DataTablesGetNumSkills(tFrame1.nLocal1))
        {
            break;
        }
        (char)tFrame1.pLocal11->aD8[tFrame1.nLocal13] < 16 || (_wassert(L"ptHireStats->bSkillMode[ii] < NUM_MONSTERMODES", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xB70), 0);
        int nLocal16 = tFrame1.pLocal11->a90[tFrame1.nLocal13];
        int nLocal17 = (char)tFrame1.pLocal11->aDE[tFrame1.nLocal13] + ((char)tFrame1.pLocal11->aE4[tFrame1.nLocal13] * nLocal12 >> 5);
        int nLocal18 = (char)tFrame1.pLocal11->aD8[tFrame1.nLocal13];
        int nLocal19 = 1;
        nLocal17 = ((Object_14060FBD0_3*)sub_00000001404AA3B0(&nLocal17, &nLocal19))->n00;
        sub_00000001409D4EB0((UNIT*)pArg1, nLocal16, nLocal17, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 0xB7A);
        sub_00000001409D5E00((D2SkillStrc*)sub_00000001409D4A80(pArg1, nLocal16, 0), nLocal18);
    }
    sub_0000000140ADD870((UNIT*)pArg1, pArg2->n00);
    ITEM_RefreshUnitEquipment(pArg1);
    tFrame1.nLocal20 = pArg2->n00;
    int nLocal21 = sub_0000000140367E00();
    sub_00000001403AD220(nLocal21, pArg1, tFrame1.nLocal20);
}
