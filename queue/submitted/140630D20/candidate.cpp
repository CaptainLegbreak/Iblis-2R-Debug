// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F3E10;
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
void sub_000000014061A920(void*, int, int, int, int);   // 0x000000014061A920
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(Object_1409F3E10*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters

// 0x0000000140630D20
int sub_0000000140630D20(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UNITS_GetDataSet((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UNITS_GetUnitClassId((Object_1409F3E10*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1CF1));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    int nLocal3 = pLocal2->an90[0] < 1 ? 1 : pLocal2->an90[0];
    sub_000000014061A920(pArg1, pLocal2->an4E[0], nLocal3, 2, 0);
    return 1;
}
