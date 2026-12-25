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

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_000000014061A590(void*, int, int, int, int, int, int, int);   // 0x000000014061A590
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x000000014062AEE0
int sub_000000014062AEE0(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x138A));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    if (pArg2)
        return 0;
    int nLocal3 = pLocal2->an90[1];
    int nLocal4 = GetUnitCastId(pArg1);
    int nLocal5 = sub_0000000140AF0030(pArg1);
    int nLocal6 = sub_0000000140AF0260(pArg1);
    int nLocal7 = pLocal2->an4E[0];
    int nLocal8 = pLocal2->an90[0];
    sub_000000014061A590(pArg1, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4, nLocal3, 1);
    return 1;
}
