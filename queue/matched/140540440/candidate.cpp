// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
void sub_000000014053A100(void*);   // 0x000000014053A100
void sub_000000014053BAC0(void*, unsigned char);   // 0x000000014053BAC0
void sub_0000000140540260(void*, int);   // 0x0000000140540260
void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20

// 0x0000000140540440
void sub_0000000140540440(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x5C9);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x5CB);
    unsigned char nLocal4 = UNITS_GetDataSet((UNIT const*)pArg1);
    if (nArg2 == 14)
        nArg2 = nLocal3;
    if (!sub_000000014049F0B0(nLocal4, nLocal2, nArg2))
        return;
    if (nArg2 == 12)
    {
        sub_000000014053A100(pArg1);
        sub_000000014053BAC0(pArg1, 0);
        sub_0000000140540260(pArg1, 12);
        return;
    }
    if (nArg2 == 14)
        nArg2 = nLocal3;
    sub_0000000140540260(pArg1, nArg2);
}
