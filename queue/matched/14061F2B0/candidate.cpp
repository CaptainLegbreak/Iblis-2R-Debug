// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x7C];
    int an7C[1];                            // 0x7C
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_000000014048E7B0(int, int, int, int);   // 0x000000014048E7B0
void sub_0000000140619750(void*);   // 0x0000000140619750
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60

// 0x000000014061F2B0
void sub_000000014061F2B0(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 821));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (pLocal2->an7C[0] <= 0 || pLocal2->an7C[1] <= 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (!sub_0000000140AF0A60(pArg1))
    {
        int nLocal3 = pLocal2->an7C[1];
        int nLocal4 = nLocal3 / 3;
        int nLocal5 = nLocal4;
        int nLocal6 = nLocal3 - nLocal4 - nLocal5;
        int nLocal7 = nLocal4 * 25 * 1000 / 25;
        int nLocal8 = nLocal6 * 25 * 1000 / 25;
        int nLocal9 = nLocal5 * 25 * 1000 / 25;
        sub_000000014048E7B0(pLocal2->an7C[0], nLocal7, nLocal8, nLocal9);
    }
    sub_0000000140AF0910(pArg1);
    sub_000000014061C6E0(pArg1, fArg2);
}
