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

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_0000000140628810(void*, void*, int, int, int, int, int);   // 0x0000000140628810
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x00000001406289A0
int sub_00000001406289A0(UNIT* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1090));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
        return 1;
    if (!pArg2)
        pArg2 = pArg1;
    int nLocal4 = pLocal2->an90[0] < 1 ? 1 : pLocal2->an90[0];
    int nLocal5 = GetUnitCastId(pArg1);
    int nLocal6 = sub_0000000140AF0030(pArg1);
    int nLocal7 = sub_0000000140AF0260(pArg1);
    int nLocal8 = pLocal2->an4E[0];
    sub_0000000140628810(pLocal3, pArg2, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4);
    return 1;
}
