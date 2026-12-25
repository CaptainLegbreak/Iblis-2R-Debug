// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x56];
    short n56;                              // 0x56
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_00000001405F1710(void*);   // 0x00000001405F1710
void* sub_0000000140601530(int, void*, int, int, unsigned char);   // 0x0000000140601530
// iblis: differs the function keeps parameters of other sizes
void sub_0000000140619750(void*);   // 0x0000000140619750
void sub_000000014061DD30(void*, float);   // 0x000000014061DD30
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int sub_0000000140AF1D60(void*);   // 0x0000000140AF1D60
void sub_0000000140AF1DA0(void*, int);   // 0x0000000140AF1DA0

// 0x0000000140624570
void sub_0000000140624570(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x9FE));
    if (!pLocal2)
    {
        sub_0000000140619750(pArg1);
        return;
    }
    if (pLocal2->n56 > 0)
    {
        int nLocal3 = sub_0000000140AF1D60(pArg1);
        int nLocal4 = sub_00000001405F1710(pArg1);
        if (nLocal3 != 0 && nLocal3 != nLocal4)
            sub_0000000140601530(pLocal2->n56, pArg1, 0, 0, 0);
        sub_0000000140AF1DA0(pArg1, nLocal4);
    }
    sub_000000014061DD30(pArg1, fArg2);
}
