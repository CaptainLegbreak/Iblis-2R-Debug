// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillsTxt;
struct Object_14057F5D0;
struct Object_140704540;
struct Record_1400C5F30;
struct UNIT;
struct Object_140629B30;
struct Object_140629B30_1;
struct Object_140629B30_2;
struct Object_140629B30
{
    char _unk0x00[0x46];
    unsigned short a46[37];
    int a90[1];
};
struct Object_140629B30_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x10];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    char _unk0x74[0x2C];
};
struct Object_140629B30_2
{
    char _unk0x00[0x190];
    int a190[1];
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(void*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void sub_0000000140704540(int, Object_140704540*);   // 0x0000000140704540
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140629B30
int sub_0000000140629B30(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140629B30* pLocal2 = (Object_140629B30*)sub_00000001403A81B0(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1202));
    if (!pLocal2 || (short)pLocal2->a46[0] < 0)
    {
        return 1;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        return 1;
    }
    Object_140629B30_1 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal4));
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 3;
    tLocal4.n24 = UnitGetGameX((UNIT*)pArg1);
    tLocal4.n28 = UnitGetGameY((UNIT*)pArg1);
    tLocal4.p08 = pLocal3;
    tLocal4.n20 = (short)pLocal2->a46[0];
    tLocal4.n3C = sub_0000000140AF0260((UNIT*)pArg1);
    tLocal4.n40 = sub_0000000140AF0030((UNIT*)pArg1);
    tLocal4.n68 = GetUnitCastId((UNIT*)pArg1);
    tLocal4.n70 = 6;
    int nLocal5 = pLocal2->a90[0] + pLocal2->a90[1] * (sub_0000000140AF0030((UNIT*)pArg1) - 1);
    if (nLocal5 <= 0)
    {
        int nLocal6 = sub_0000000140AF0260((UNIT*)pArg1);
        int nLocal7 = sub_0000000140AF0030((UNIT*)pArg1);
        Object_140629B30_2* pLocal8 = (Object_140629B30_2*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal6);
        if (!pLocal8)
        {
            return 1;
        }
        nLocal5 = sub_0000000140AE7590(nLocal1, pLocal3, pLocal8->a190[3], nLocal6, nLocal7);
        nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
    }
    sub_0000000140704540(nLocal5, (Object_140704540*)(&tLocal4));
    return 1;
}
