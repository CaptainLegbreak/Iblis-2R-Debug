// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

void D2COMMON_11013_ConvertMode(void*, void*, void*, void*, void*, int);   // 0x00000001409D7940
// iblis: differs the function keeps 4 parameters
void sub_00000001409E8B60(void*, unsigned char);   // 0x00000001409E8B60
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20

// 0x00000001405F6780
void sub_00000001405F6780(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (nArg5 == 0)
        return;
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x55D);
    int nLocal3 = UNITS_GetAnimOrSeqMode(pArg1);
    D2COMMON_11013_ConvertMode(pArg1, &nLocal1, &nLocal2, &nLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 0x55F);
    switch (nLocal1)
    {
    case 0:
        if ((nLocal3 == 0 || nLocal3 == 17) && nArg3 != nArg4)
            sub_00000001409E8B60(sub_00000001409F41F0(pArg1), (unsigned char)nArg2);
        break;
    case 1:
        if ((nLocal3 == 0 || nLocal3 == 12) && nArg3 != nArg4)
            sub_00000001409E8B60(sub_00000001409F41F0(pArg1), (unsigned char)nArg2);
    }
}
