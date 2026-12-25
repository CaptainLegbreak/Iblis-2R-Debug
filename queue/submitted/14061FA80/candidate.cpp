// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x7C];
    int an7C[1];                            // 0x7C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x000000014061FA80
void sub_000000014061FA80(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 950));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    UNIT* pLocal4 = UnitGetEnemy(pArg1);
    if (!pLocal4)
        pLocal4 = UnitGetEnemy(pLocal3);
    if (!pLocal4)
    {
        sub_000000014061C6E0(pArg1, fArg2);
        return;
    }
    int nLocal5 = pLocal2->an7C[2];
    if (nLocal5 <= 0)
        nLocal5 = 5;
    if (sub_0000000140AF0A60(pArg1) % nLocal5)
    {
        sub_000000014061C6E0(pArg1, fArg2);
        return;
    }
    int nLocal6 = sub_00000001409A26A0(pArg1, pLocal4);
    if (nLocal6 <= pLocal2->an7C[3])
    {
        int nLocal7 = UnitGetGameX(pArg1);
        int nLocal8 = UnitGetGameY(pArg1);
        int nLocal9 = UnitGetGameX(pLocal4);
        int nLocal10 = UnitGetGameY(pLocal4);
        int nLocal11 = pLocal2->an7C[4] < 1 ? 1 : pLocal2->an7C[4];
        int nLocal12 = 0;
        int nLocal13 = 0;
        if (nLocal9 > nLocal7)
            nLocal12 = nLocal11;
        else if (nLocal9 < nLocal7)
            nLocal12 = -nLocal11;
        if (nLocal10 > nLocal8)
            nLocal13 = nLocal11;
        else if (nLocal10 < nLocal8)
            nLocal13 = -nLocal11;
        int nLocal14 = UnitGetGameY(pArg1) + nLocal13;
        int nLocal15 = UnitGetGameX(pArg1) + nLocal12;
        D2DynamicPathStrc* pLocal16 = sub_00000001409F41F0(pArg1);
        sub_00000001409E8EF0(pLocal16, nLocal15, nLocal14);
        sub_00000001409E7B60(sub_00000001409F41F0(pArg1), pArg1, 0, 1);
    }
    sub_0000000140AF0910(pArg1);
    sub_000000014061C6E0(pArg1, fArg2);
}
