// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MissilesTxt;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
};

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_000000014048E7B0(int, int, int, int);   // 0x000000014048E7B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void MISSILE_CltDoCommon(void*, float);   // 0x000000014061C6E0
void sub_0000000140622080(void*, void*, int, int);   // 0x0000000140622080
// iblis: differs the types here are placeholders, and the code is the same
void MISSILE_SpawnPeriodicMissile(void*, void*, int, int, int);   // 0x0000000140622E40
void sub_00000001406234D0(void*, void*, int, int);   // 0x00000001406234D0
int sub_0000000140623570(UNIT*, void*, D2MissilesTxt*, int);   // 0x0000000140623570
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x0000000140623680
void sub_0000000140623680(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x8D8));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal4 = sub_0000000140AF0A60(pArg1);
    if (pLocal2->an40[0] > 0 && nLocal4 > 10)
    {
        int nLocal5 = sub_0000000140623570(pArg1, pLocal3, (D2MissilesTxt*)pLocal2, nLocal4);
        MISSILE_SpawnPeriodicMissile(pLocal3, pArg1, pLocal2->an40[0], nLocal4, nLocal5);
    }
    int nLocal6 = pLocal2->an7C[0] < 1 ? 1 : pLocal2->an7C[0];
    if (pLocal2->an40[1] > 0 && !(nLocal4 % nLocal6))
        sub_0000000140622080(pLocal3, pArg1, pLocal2->an40[1], 20);
    if (pLocal2->an7C[1] > 0 && nLocal4 == 90)
    {
        int nLocal7 = pLocal2->an7C[1];
        int nLocal8 = nLocal7 / 3;
        int nLocal9 = nLocal8;
        int nLocal10 = nLocal7 - nLocal8 - nLocal9;
        int nLocal11 = nLocal8 * 25 * 1000 / 25;
        int nLocal12 = nLocal10 * 25 * 1000 / 25;
        int nLocal13 = nLocal9 * 25 * 1000 / 25;
        sub_000000014048E7B0(8, nLocal11, nLocal12, nLocal13);
    }
    if (pLocal2->an40[2] > 0 && nLocal4 > 115 && nLocal4 < 315)
        sub_00000001406234D0(pLocal3, pArg1, pLocal2->an40[2], nLocal4);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}
