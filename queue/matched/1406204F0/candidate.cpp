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

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_0000000140619750(UNIT*);   // 0x0000000140619750
void sub_000000014061A590(void*, int, int, int, int, int, int, int);   // 0x000000014061A590
void sub_000000014061C6E0(void*, float);   // 0x000000014061C6E0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF0910(void*);   // 0x0000000140AF0910
int sub_0000000140AF0A60(UNIT*);   // 0x0000000140AF0A60
int sub_0000000140AF11E0(UNIT*);   // 0x0000000140AF11E0
int sub_0000000140AF13C0(UNIT*);   // 0x0000000140AF13C0

// 0x00000001406204F0
void sub_00000001406204F0(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x4AB));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal3 = sub_0000000140AF11E0(pArg1);
    if (nLocal3 == 0)
        nLocal3 = pLocal2->an40[0];
    if (nLocal3 < 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    int nLocal4 = sub_0000000140AF13C0(pArg1);
    if (nLocal4 <= 0)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (sub_0000000140AF0A60(pArg1) < pLocal2->an7C[0] && !(sub_0000000140AF0A60(pArg1) % 3))
    {
        int nLocal5;
        if (nLocal4 > 4)
            nLocal5 = 2;
        else
            nLocal5 = 1;
        int nLocal6;
        if (nLocal4 > 4)
            nLocal6 = nLocal4 / 2;
        else
            nLocal6 = nLocal4;
        int nLocal7 = GetUnitCastId(pArg1);
        int nLocal8 = sub_0000000140AF0030(pArg1);
        int nLocal9 = sub_0000000140AF0260(pArg1);
        sub_000000014061A590(pArg1, nLocal4, nLocal3, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5);
    }
    sub_0000000140AF0910(pArg1);
    sub_000000014061C6E0(pArg1, fArg2);
}
