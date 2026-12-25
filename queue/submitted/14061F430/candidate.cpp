// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x40];
    short an40[1];                          // 0x40
    char _unk0x42[0x3A];
    int an7C[1];                            // 0x7C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x000000014061F430
void sub_000000014061F430(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 859));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (pLocal2->an40[0] > 0 && sub_0000000140AF0A60(pArg1) == pLocal2->an7C[0])
    {
        int nLocal3 = GetUnitCastId(pArg1);
        int nLocal4 = sub_0000000140AF0030(pArg1);
        int nLocal5 = sub_0000000140AF0260(pArg1);
        int nLocal6 = UnitGetGameY(pArg1);
        int nLocal7 = UnitGetGameX(pArg1);
        int nLocal8 = pLocal2->an40[0];
        void* pLocal9 = sub_000000014039A770(pArg1);
        sub_000000014061BCA0(pLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4, nLocal3, 0, 0);
    }
    if (pLocal2->an40[1] > 0 && sub_0000000140AF0A60(pArg1) == pLocal2->an7C[1])
    {
        int nLocal10 = GetUnitCastId(pArg1);
        int nLocal11 = sub_0000000140AF0030(pArg1);
        int nLocal12 = sub_0000000140AF0260(pArg1);
        int nLocal13 = UnitGetGameY(pArg1);
        int nLocal14 = UnitGetGameX(pArg1);
        int nLocal15 = pLocal2->an40[1];
        void* pLocal16 = sub_000000014039A770(pArg1);
        sub_000000014061BCA0(pLocal16, nLocal15, nLocal14, nLocal13, nLocal12, nLocal11, nLocal10, 0, 0);
    }
    if (pLocal2->an40[2] > 0 && sub_0000000140AF0A60(pArg1) == pLocal2->an7C[2])
    {
        int nLocal17 = GetUnitCastId(pArg1);
        int nLocal18 = sub_0000000140AF0030(pArg1);
        int nLocal19 = sub_0000000140AF0260(pArg1);
        int nLocal20 = UnitGetGameY(pArg1);
        int nLocal21 = UnitGetGameX(pArg1);
        int nLocal22 = pLocal2->an40[2];
        void* pLocal23 = sub_000000014039A770(pArg1);
        sub_000000014061BCA0(pLocal23, nLocal22, nLocal21, nLocal20, nLocal19, nLocal18, nLocal17, 0, 0);
    }
    sub_0000000140AF0910(pArg1);
    sub_000000014061C6E0(pArg1, fArg2);
}
