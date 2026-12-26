// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Record_1400C5F30;
struct UNIT;
struct Object_140629DC0;
struct Object_140629DC0_1;
struct Object_140629DC0
{
    char _unk0x00[0x4E];
    unsigned short a4E[33];
    int a90[1];
};
struct Object_140629DC0_1
{
    char _unk0x00[0x190];
    int a190[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(void*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
int sub_0000000140705360(UNIT*, int, int, int, int, int, int);   // 0x0000000140705360
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140629DC0
int MISSILE_CltHitBurst(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140629DC0* pLocal2 = (Object_140629DC0*)sub_00000001403A81B0(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1231));
    if (!pLocal2 || (short)pLocal2->a4E[0] < 0)
    {
        return 1;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        return 1;
    }
    int nLocal4 = sub_0000000140AF0030((UNIT*)pArg1);
    int nLocal5 = pLocal2->a90[0] + pLocal2->a90[1] * (nLocal4 - 1);
    if (nLocal5 <= 0)
    {
        int nLocal6 = sub_0000000140AF0260((UNIT*)pArg1);
        Object_140629DC0_1* pLocal7 = (Object_140629DC0_1*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal6);
        if (!pLocal7)
        {
            return 1;
        }
        nLocal5 = sub_0000000140AE7590(nLocal1, pLocal3, pLocal7->a190[3], nLocal6, nLocal4);
        nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
    }
    int nLocal8 = nLocal5 / 4;
    int nLocal9 = GetUnitCastId((UNIT*)pArg1);
    int nLocal10 = sub_0000000140AF0260((UNIT*)pArg1);
    int nLocal11 = (short)pLocal2->a4E[0];
    sub_0000000140705360((UNIT*)pArg1, nLocal11, nLocal5, nLocal8, nLocal10, nLocal4, nLocal9);
    if ((short)pLocal2->a4E[1] >= 0)
    {
        int nLocal12 = GetUnitCastId((UNIT*)pArg1);
        int nLocal13 = sub_0000000140AF0030((UNIT*)pArg1);
        int nLocal14 = sub_0000000140AF0260((UNIT*)pArg1);
        int nLocal15 = UnitGetGameY((UNIT*)pArg1);
        int nLocal16 = UnitGetGameX((UNIT*)pArg1);
        int nLocal17 = (short)pLocal2->a4E[1];
        sub_000000014061BDA0((UNIT*)pArg1, nLocal17, nLocal16, nLocal15, nLocal14, nLocal13, nLocal12, 0, 0);
    }
    return 1;
}
