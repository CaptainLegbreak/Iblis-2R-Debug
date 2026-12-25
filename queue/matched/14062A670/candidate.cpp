// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
    char _unk0x50[0x40];
    int an90[1];                            // 0x90
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_00000001403A8D60(unsigned char, int, int);   // 0x00000001403A8D60
void* sub_000000014061BCA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BCA0
void sub_000000014062A0D0(void*, int, int, int, int);   // 0x000000014062A0D0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x000000014062A670
int sub_000000014062A670(UNIT* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x12D2));
    if (!pLocal2)
        return 1;
    int nLocal3 = 0;
    if (!pArg2)
        nLocal3 = 1;
    else if (UnitGetType(pArg2) == 1 && sub_00000001403A8D60(nLocal1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x12DF), 11))
        nLocal3 = 1;
    if (nLocal3 != 0)
    {
        if (pLocal2->an4E[0] >= 0)
        {
            int nLocal4 = GetUnitCastId(pArg1);
            int nLocal5 = sub_0000000140AF0030(pArg1);
            int nLocal6 = sub_0000000140AF0260(pArg1);
            int nLocal7 = UnitGetGameY(pArg1);
            int nLocal8 = UnitGetGameX(pArg1);
            int nLocal9 = pLocal2->an4E[0];
            void* pLocal10 = sub_000000014039A770(pArg1);
            sub_000000014061BCA0(pLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4, 0, 0);
        }
        sub_000000014062A0D0(pArg1, pLocal2->an90[0], pLocal2->an90[1], pLocal2->an4E[1], pLocal2->an4E[2]);
        return 1;
    }
    return 0;
}
