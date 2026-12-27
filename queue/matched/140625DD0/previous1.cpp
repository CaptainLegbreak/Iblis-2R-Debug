// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
int sub_00000001409E7B60(void*, void*, int, int);   // 0x00000001409E7B60
void sub_00000001409E8EF0(void*, unsigned int, unsigned int);   // 0x00000001409E8EF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int PATH_GetPrecisionX(D2DynamicPathStrc const*);   // 0x0000000140A3EBF0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF1BE0(void*);   // 0x0000000140AF1BE0
void sub_0000000140AF1C20(void*, int);   // 0x0000000140AF1C20
int sub_0000000140AF2460(void*);   // 0x0000000140AF2460
void sub_0000000140AF24A0(void*, int);   // 0x0000000140AF24A0

// 0x0000000140625DD0
void sub_0000000140625DD0(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xBFA));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal3 = pLocal2->an5C[0] < 1 ? 1 : pLocal2->an5C[0];
    if (sub_0000000140AF0A60(pArg1) % nLocal3)
    {
        sub_000000014061C6E0(pArg1, fArg2);
        return;
    }
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg1);
    if (!pLocal4)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    sub_0000000140A3EC10(pLocal4, sub_0000000140AF1BE0(pArg1));
    unsigned int nLocal5 = sub_0000000140AF2460(pArg1);
    short nLocal6 = (short)(nLocal5 & 0xFFFF);
    short nLocal7 = (short)(nLocal5 >> 16);
    int nLocal8 = nLocal6;
    int nLocal9 = nLocal7;
    int nLocal10;
    int nLocal11;
    if (sub_0000000140491090(pLocal4, 2))
    {
        nLocal11 = -nLocal9;
        nLocal10 = nLocal8;
    }
    else
    {
        nLocal11 = nLocal9;
        nLocal10 = -nLocal8;
    }
    int nLocal12 = (nLocal11 + nLocal8 * 4) / 4;
    int nLocal13 = (nLocal10 + nLocal9 * 4) / 4;
    if (nLocal12 == 0)
        nLocal12 = 1;
    if (nLocal13 == 0)
        nLocal13 = 1;
    int nLocal14 = UnitGetGameY(pArg1) + nLocal13;
    int nLocal15 = UnitGetGameX(pArg1) + nLocal12;
    D2DynamicPathStrc* pLocal16 = sub_00000001409F41F0(pArg1);
    sub_00000001409E8EF0(pLocal16, nLocal15, nLocal14);
    sub_00000001409E7B60(sub_00000001409F41F0(pArg1), pArg1, 0, 1);
    sub_0000000140AF1C20(pArg1, PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal4));
    nLocal5 = (unsigned short)nLocal13;
    nLocal5 <<= 16;
    nLocal5 += (unsigned short)nLocal12;
    sub_0000000140AF24A0(pArg1, nLocal5);
    sub_0000000140AF0910(pArg1);
    sub_000000014061C6E0(pArg1, fArg2);
}
